/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_ATLAS_TAB_H_INCLUDED
# define YY_YY_ATLAS_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    PROGRAMME = 258,               /* PROGRAMME  */
    VAR = 259,                     /* VAR  */
    CONST = 260,                   /* CONST  */
    DEBUT = 261,                   /* DEBUT  */
    FIN = 262,                     /* FIN  */
    ENT = 263,                     /* ENT  */
    BOOL = 264,                    /* BOOL  */
    SI = 265,                      /* SI  */
    ALORS = 266,                   /* ALORS  */
    SINON = 267,                   /* SINON  */
    FSI = 268,                     /* FSI  */
    POUR = 269,                    /* POUR  */
    DEPUIS = 270,                  /* DEPUIS  */
    JUSQUA = 271,                  /* JUSQUA  */
    FAIRE = 272,                   /* FAIRE  */
    FPOUR = 273,                   /* FPOUR  */
    TANTQUE = 274,                 /* TANTQUE  */
    FTQ = 275,                     /* FTQ  */
    LIRE = 276,                    /* LIRE  */
    LIRERC = 277,                  /* LIRERC  */
    ECRIRE = 278,                  /* ECRIRE  */
    ECRIRERC = 279,                /* ECRIRERC  */
    IMPRIMER = 280,                /* IMPRIMER  */
    IMPRIMERRC = 281,              /* IMPRIMERRC  */
    PASSER = 282,                  /* PASSER  */
    PUISS = 283,                   /* PUISS  */
    VALABS = 284,                  /* VALABS  */
    ET = 285,                      /* ET  */
    OU = 286,                      /* OU  */
    NON = 287,                     /* NON  */
    AFFECT = 288,                  /* AFFECT  */
    PP_EGAL = 289,                 /* PP_EGAL  */
    PG_EGAL = 290,                 /* PG_EGAL  */
    DIFFERENT = 291,               /* DIFFERENT  */
    PPS = 292,                     /* PPS  */
    PGS = 293,                     /* PGS  */
    EGAL = 294,                    /* EGAL  */
    PLUS = 295,                    /* PLUS  */
    MOINS = 296,                   /* MOINS  */
    MULT = 297,                    /* MULT  */
    DIV = 298,                     /* DIV  */
    MOD = 299,                     /* MOD  */
    LPAREN = 300,                  /* LPAREN  */
    RPAREN = 301,                  /* RPAREN  */
    SEMICOLON = 302,               /* SEMICOLON  */
    COMMA = 303,                   /* COMMA  */
    DOT = 304,                     /* DOT  */
    VRAI = 305,                    /* VRAI  */
    FAUX = 306,                    /* FAUX  */
    ENTIER = 307,                  /* ENTIER  */
    ID = 308,                      /* ID  */
    CHAINE = 309                   /* CHAINE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 29 "atlas.y"

    int ival;
    char sval[64];

#line 123 "atlas.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_ATLAS_TAB_H_INCLUDED  */
