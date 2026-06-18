%{
#include "atlas.tab.h"
%}

%option noyywrap

%%

"programme"         return PROGRAMME;
"var"               return VAR;
"const"             return CONST;
"debut"             return DEBUT;
"fin"               return FIN;
"ent"               return ENT;
"bool"              return BOOL;
"si"                return SI;
"alors"             return ALORS;
"sinon"             return SINON;
"fsi"               return FSI;
"pour"              return POUR;
"depuis"            return DEPUIS;
"jusqua"            return JUSQUA;
"faire"             return FAIRE;
"fpour"             return FPOUR;
"tantque"           return TANTQUE;
"ftq"               return FTQ;
"lire"              return LIRE;
"lireRC"            return LIRERC;
"ecrire"            return ECRIRE;
"ecrireRC"          return ECRIRERC;
"imprimer"          return IMPRIMER;
"imprimerRC"        return IMPRIMERRC;
"passer"            return PASSER;
"puiss"             return PUISS;
"valabs"            return VALABS;
"et"                return ET;
"ou"                return OU;
"non"               return NON;
"vrai"              { yylval.ival = 1; return VRAI; }
"faux"              { yylval.ival = 0; return FAUX; }

":="                return AFFECT;
"<="                return PP_EGAL;
">="                return PG_EGAL;
"<>"                return DIFFERENT;
"<"                 return PPS;
">"                 return PGS;
"="                 return EGAL;
"+"                 return PLUS;
"-"                 return MOINS;
"*"                 return MULT;
"/"                 return DIV;
"%"                 return MOD;
"("                 return LPAREN;
")"                 return RPAREN;
";"                 return SEMICOLON;
","                 return COMMA;
"."                 return DOT;

[0-9]+              { yylval.ival = atoi(yytext); return ENTIER; }
[a-zA-Z_][a-zA-Z0-9_]* { 
                        strncpy(yylval.sval, yytext, 63);
                        yylval.sval[63] = '\0';
                        return ID; 
                    }
'[^']*'             {
                        int len = strlen(yytext) - 2;
                        strncpy(yylval.sval, yytext + 1, len);
                        yylval.sval[len] = '\0';
                        return CHAINE;
                    }

"//".*              { /* commentaire */ }
[ \t\r\n]+          { /* espaces */ }
.                   { fprintf(stderr, "Erreur ligne %d: '%s'\n", yylineno, yytext); exit(1); }

%%
