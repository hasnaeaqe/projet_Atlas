%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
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
%token POUR DEPUIS JUSQUA FAIRE FPOUR
%token TANTQUE FTQ
%token LIRE LIRERC ECRIRE ECRIRERC IMPRIMER IMPRIMERRC
%token PASSER
%token PUISS VALABS
%token ET OU NON
%token AFFECT PP_EGAL PG_EGAL DIFFERENT PPS PGS EGAL
%token PLUS MOINS MULT DIV MOD
%token LPAREN RPAREN SEMICOLON COMMA DOT VRAI FAUX
%token <ival> ENTIER
%token <sval> ID
%token <sval> CHAINE

%type <ival> expr_arith expr_bool

%left PLUS MOINS
%left MULT DIV MOD
%right NON
%left PUISS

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
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var %d", TS.nb_var);
    }
    | VAR liste_decl_var
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        EMIT("reserver-var %d", TS.nb_var);
    }
    | CONST liste_decl_const
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var 0");
    }
    | { TS_assign_var_addresses(&TS); EMIT("ouverture-bloc"); EMIT("reserver-var 0"); }
;

liste_decl_const:
    decl_const
    | liste_decl_const decl_const
;

decl_const:
    ENT ID EGAL ENTIER SEMICOLON
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", $2); sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_CONST, TYPE_ENT, $4);
        const_vals[nb_const_global++] = $4;
    }
;

liste_decl_var:
    decl_var
    | liste_decl_var decl_var
;

decl_var:
    type ID suite_id SEMICOLON
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", $2); sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_VAR, TYPE_ENT, 0);
    }
;

type: ENT | BOOL;

suite_id:
    | COMMA ID suite_id
    {
        if (TS_lookup(&TS, $2) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", $2); sem_error(msg);
        }
        TS_put(&TS, $2, GENRE_VAR, TYPE_ENT, 0);
    }
;

liste_instrs:
    instr
    | liste_instrs instr
;

instr:
    SI LPAREN expr_bool RPAREN ALORS liste_instrs SINON liste_instrs FSI
    {
        CG_patch($<ival>2, CG_current());
    }
    | SI LPAREN expr_bool RPAREN ALORS liste_instrs FSI
    {
        CG_patch($<ival>2, CG_current());
    }
    /* CORRECTION: TANTQUE */
    | TANTQUE LPAREN expr_bool RPAREN FAIRE liste_instrs FTQ
    {
        CG_patch($<ival>2, CG_current());
    }
    | POUR ID DEPUIS expr_arith JUSQUA expr_arith FAIRE liste_instrs FPOUR
    {
        int idx = TS_lookup(&TS, $2);
        if (idx == -1) sem_error("Variable non declaree");
        int adr = TS.symbols[idx].adresse;
        EMIT("empiler-adr %d", adr);
        EMIT("affect");
        int debut = CG_current();
        EMIT("empiler-adr %d", adr);
        EMIT("valeur-pile");
        EMIT("pg-egal");
        EMIT("bsf 0");
        int fin = CG_current();
        EMIT("empiler-adr %d", adr);
        EMIT("empiler-adr %d", adr);
        EMIT("valeur-pile");
        EMIT("empiler-val 1");
        EMIT("plus");
        EMIT("affect");
        EMIT("bra %d", debut);
        CG_patch(fin, CG_current());
    }
    | ID AFFECT {
        int idx = TS_lookup(&TS, $1);
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Constante non affectable");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
    } expr_arith SEMICOLON
    {
        EMIT("affect");
    }
    | PASSER SEMICOLON
    | LIRE ID SEMICOLON
    {
        int idx = TS_lookup(&TS, $2);
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lire");
    }
    | LIRERC ID SEMICOLON
    {
        int idx = TS_lookup(&TS, $2);
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lireRC");
    }
    | ECRIRE expr_arith SEMICOLON
    {
        EMIT("ecrire");
    }
    | ECRIRERC expr_arith SEMICOLON
    {
        EMIT("ecrireRC");
    }
    | IMPRIMER CHAINE SEMICOLON
    {
        EMIT("imprimer %s", $2);
    }
    | IMPRIMERRC CHAINE SEMICOLON
    {
        EMIT("imprimerRC %s", $2);
    }
;

expr_arith:
    expr_arith PLUS expr_arith { EMIT("plus"); }
    | expr_arith MOINS expr_arith { EMIT("moins"); }
    | expr_arith MULT expr_arith { EMIT("mult"); }
    | expr_arith DIV expr_arith { EMIT("div"); }
    | expr_arith MOD expr_arith { EMIT("mod"); }
    | PUISS LPAREN expr_arith COMMA expr_arith RPAREN { EMIT("puiss"); }
    | VALABS LPAREN expr_arith RPAREN { EMIT("valabs"); }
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
    expr_arith EGAL expr_arith { EMIT("egal"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_arith DIFFERENT expr_arith { EMIT("dif"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_arith PPS expr_arith { EMIT("pps"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_arith PGS expr_arith { EMIT("pgs"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_arith PP_EGAL expr_arith { EMIT("pp-egal"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_arith PG_EGAL expr_arith { EMIT("pg-egal"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | VRAI { EMIT("empiler-val 1"); $$ = 0; }
    | FAUX { EMIT("empiler-val 0"); $$ = 0; }
    | expr_bool ET expr_bool { EMIT("et"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | expr_bool OU expr_bool { EMIT("ou"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | NON expr_bool { EMIT("non"); EMIT("bsf 0"); $$ = CG_current() - 1; }
    | LPAREN expr_bool RPAREN { $$ = $2; }
;

%%
