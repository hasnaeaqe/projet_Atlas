%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "symtable.h"
#include "codegen.h"

extern int yylineno;
extern FILE *yyin;
extern int yylex();

SymTable TS;
FILE *map_file;
int const_vals[100];
int nb_const_global = 0;

void sem_error(const char *msg) {
    fprintf(stderr, "Erreur semantique ligne %d: %s\n", yylineno, msg);
    exit(1);
}

int yyerror(const char *msg) {
    fprintf(stderr, "Erreur syntaxique ligne %d: %s\n", yylineno, msg);
    exit(1);
}
%}

%union {
    int ival;
    char sval[64];
}

%token PROGRAMME VAR CONST DEBUT FIN ENT BOOL
%token SI ALORS SINON FSI
%token POUR DEPUIS JUSQUA PARPAS FAIRE FPOUR
%token TANTQUE FTQ
%token LIRE LIRERC ECRIRE ECRIRERC IMPRIMER IMPRIMERRC
%token PASSER PUISS VALABS
%token ET OU NON
%token AFFECT PP_EGAL PG_EGAL DIFFERENT PPS PGS EGAL
%token PLUS MOINS MULT DIV MOD
%token LPAREN RPAREN SEMICOLON COMMA DOT VRAI FAUX
%token <ival> ENTIER
%token <sval> ID
%token <sval> CHAINE

%type <ival> cst_ent
%type <ival> expr_arith
%type <ival> expr_bool

%left PLUS MOINS
%left MULT DIV MOD
%right NON

%start programme

%%

programme:
    PROGRAMME ID SEMICOLON partie_decl DEBUT liste_instrs FIN DOT
    {
        EMIT("fermeture-bloc");
        fprintf(map_file, ".global");
        for (int i = 0; i < nb_const_global; i++)
            fprintf(map_file, " %d", const_vals[i]);
        fprintf(map_file, "\n");
        CG_flush(map_file);
    }
;

partie_decl:
    CONST liste_decl_const VAR liste_decl_var
    {
        EMIT("ouverture-bloc");
        if (nb_const_global > 0)
            EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var %d", TS.nb_var);
    }
    | VAR liste_decl_var
    {
        EMIT("ouverture-bloc");
        EMIT("reserver-var %d", TS.nb_var);
    }
    | CONST liste_decl_const
    {
        EMIT("ouverture-bloc");
        if (nb_const_global > 0)
            EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var 0");
    }
    | /* vide */
    {
        EMIT("ouverture-bloc");
        EMIT("reserver-var 0");
    }
;

liste_decl_const:
    decl_const
    | liste_decl_const decl_const
;

decl_const:
    ENT ID EGAL cst_ent SEMICOLON
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128];
            sprintf(msg, "Declaration multiple de '%s'", $2);
            sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_CONST, TYPE_ENT, $4);
        const_vals[nb_const_global++] = $4;
    }
;

cst_ent:
    ENTIER { $$ = $1; }
    | MOINS cst_ent { $$ = -$2; }
    | cst_ent PLUS cst_ent { $$ = $1 + $3; }
    | cst_ent MOINS cst_ent { $$ = $1 - $3; }
    | cst_ent MULT cst_ent { $$ = $1 * $3; }
    | cst_ent DIV cst_ent {
        if ($3 == 0) sem_error("Division par zero");
        $$ = $1 / $3;
    }
    | cst_ent MOD cst_ent {
        if ($3 == 0) sem_error("Modulo par zero");
        $$ = $1 % $3;
    }
    | LPAREN cst_ent RPAREN { $$ = $2; }
;

liste_decl_var:
    decl_var
    | liste_decl_var decl_var
;

decl_var:
    type ID suite_id SEMICOLON
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128];
            sprintf(msg, "Declaration multiple de '%s'", $2);
            sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_VAR, TYPE_ENT, 0);
    }
;

type:
    ENT
    | BOOL
;

suite_id:
    /* vide */
    | COMMA ID suite_id
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128];
            sprintf(msg, "Declaration multiple de '%s'", $2);
            sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_VAR, TYPE_ENT, 0);
    }
;

liste_instrs:
    instr
    | liste_instrs instr
;

instr:
    ID AFFECT expr_arith SEMICOLON
    {
        int idx = TS_lookup(&TS, $1);
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Constante non affectable");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("affect");
    }
    | PASSER SEMICOLON { /* ne genere rien */ }
    | LIRE ID SEMICOLON
    {
        int idx = TS_lookup(&TS, $2);
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lire");
    }
    | ECRIRE expr_arith SEMICOLON
    {
        EMIT("ecrire");
    }
    | IMPRIMER CHAINE SEMICOLON
    {
        EMIT("imprimer %s", $2);
    }
    | SI LPAREN expr_bool RPAREN ALORS liste_instrs FSI
    {
        int fin = CG_current();
        CG_patch($<ival>2, fin);
    }
    | SI LPAREN expr_bool RPAREN ALORS liste_instrs SINON liste_instrs FSI
    {
        int fin = CG_current();
        CG_patch($<ival>2, fin);
    }
    | TANTQUE LPAREN expr_bool RPAREN FAIRE liste_instrs FTQ
    {
        CG_patch($<ival>2, CG_current());
    }
;

expr_arith:
    expr_arith PLUS expr_arith { EMIT("plus"); }
    | expr_arith MOINS expr_arith { EMIT("moins"); }
    | expr_arith MULT expr_arith { EMIT("mult"); }
    | expr_arith DIV expr_arith { EMIT("div"); }
    | expr_arith MOD expr_arith { EMIT("mod"); }
    | LPAREN expr_arith RPAREN { $$ = $2; }
    | ENTIER { EMIT("empiler-val %d", $1); }
    | ID {
        int idx = TS_lookup(&TS, $1);
        if (idx == -1) sem_error("Symbole non declare");
        if (TS.symbols[idx].genre == GENRE_VAR) {
            EMIT("empiler-adr %d", TS.symbols[idx].adresse);
            EMIT("valeur-pile");
        } else {
            EMIT("empiler-val %d", TS.symbols[idx].valeur);
        }
    }
;

expr_bool:
    expr_arith EGAL expr_arith { EMIT("egal"); $$ = 0; }
    | expr_arith DIFFERENT expr_arith { EMIT("dif"); $$ = 0; }
    | expr_arith PPS expr_arith { EMIT("pps"); $$ = 0; }
    | expr_arith PGS expr_arith { EMIT("pgs"); $$ = 0; }
    | expr_arith PP_EGAL expr_arith { EMIT("pp-egal"); $$ = 0; }
    | expr_arith PG_EGAL expr_arith { EMIT("pg-egal"); $$ = 0; }
    | VRAI { EMIT("empiler-val 1"); $$ = 1; }
    | FAUX { EMIT("empiler-val 0"); $$ = 0; }
    | expr_bool ET expr_bool { EMIT("et"); $$ = 0; }
    | expr_bool OU expr_bool { EMIT("ou"); $$ = 0; }
    | NON expr_bool { EMIT("non"); $$ = 0; }
    | LPAREN expr_bool RPAREN { $$ = $2; }
;

%%
