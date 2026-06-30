/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "atlas.y"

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

#line 99 "atlas.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "atlas.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PROGRAMME = 3,                  /* PROGRAMME  */
  YYSYMBOL_VAR = 4,                        /* VAR  */
  YYSYMBOL_CONST = 5,                      /* CONST  */
  YYSYMBOL_DEBUT = 6,                      /* DEBUT  */
  YYSYMBOL_FIN = 7,                        /* FIN  */
  YYSYMBOL_ENT = 8,                        /* ENT  */
  YYSYMBOL_BOOL = 9,                       /* BOOL  */
  YYSYMBOL_SI = 10,                        /* SI  */
  YYSYMBOL_ALORS = 11,                     /* ALORS  */
  YYSYMBOL_SINON = 12,                     /* SINON  */
  YYSYMBOL_FSI = 13,                       /* FSI  */
  YYSYMBOL_POUR = 14,                      /* POUR  */
  YYSYMBOL_DEPUIS = 15,                    /* DEPUIS  */
  YYSYMBOL_JUSQUA = 16,                    /* JUSQUA  */
  YYSYMBOL_FAIRE = 17,                     /* FAIRE  */
  YYSYMBOL_FPOUR = 18,                     /* FPOUR  */
  YYSYMBOL_TANTQUE = 19,                   /* TANTQUE  */
  YYSYMBOL_FTQ = 20,                       /* FTQ  */
  YYSYMBOL_LIRE = 21,                      /* LIRE  */
  YYSYMBOL_LIRERC = 22,                    /* LIRERC  */
  YYSYMBOL_ECRIRE = 23,                    /* ECRIRE  */
  YYSYMBOL_ECRIRERC = 24,                  /* ECRIRERC  */
  YYSYMBOL_IMPRIMER = 25,                  /* IMPRIMER  */
  YYSYMBOL_IMPRIMERRC = 26,                /* IMPRIMERRC  */
  YYSYMBOL_PASSER = 27,                    /* PASSER  */
  YYSYMBOL_PUISS = 28,                     /* PUISS  */
  YYSYMBOL_VALABS = 29,                    /* VALABS  */
  YYSYMBOL_ET = 30,                        /* ET  */
  YYSYMBOL_OU = 31,                        /* OU  */
  YYSYMBOL_NON = 32,                       /* NON  */
  YYSYMBOL_AFFECT = 33,                    /* AFFECT  */
  YYSYMBOL_PP_EGAL = 34,                   /* PP_EGAL  */
  YYSYMBOL_PG_EGAL = 35,                   /* PG_EGAL  */
  YYSYMBOL_DIFFERENT = 36,                 /* DIFFERENT  */
  YYSYMBOL_PPS = 37,                       /* PPS  */
  YYSYMBOL_PGS = 38,                       /* PGS  */
  YYSYMBOL_EGAL = 39,                      /* EGAL  */
  YYSYMBOL_PLUS = 40,                      /* PLUS  */
  YYSYMBOL_MOINS = 41,                     /* MOINS  */
  YYSYMBOL_MULT = 42,                      /* MULT  */
  YYSYMBOL_DIV = 43,                       /* DIV  */
  YYSYMBOL_MOD = 44,                       /* MOD  */
  YYSYMBOL_LPAREN = 45,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 46,                    /* RPAREN  */
  YYSYMBOL_SEMICOLON = 47,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 48,                     /* COMMA  */
  YYSYMBOL_DOT = 49,                       /* DOT  */
  YYSYMBOL_VRAI = 50,                      /* VRAI  */
  YYSYMBOL_FAUX = 51,                      /* FAUX  */
  YYSYMBOL_ENTIER = 52,                    /* ENTIER  */
  YYSYMBOL_ID = 53,                        /* ID  */
  YYSYMBOL_CHAINE = 54,                    /* CHAINE  */
  YYSYMBOL_YYACCEPT = 55,                  /* $accept  */
  YYSYMBOL_programme = 56,                 /* programme  */
  YYSYMBOL_partie_decl = 57,               /* partie_decl  */
  YYSYMBOL_liste_decl_const = 58,          /* liste_decl_const  */
  YYSYMBOL_decl_const = 59,                /* decl_const  */
  YYSYMBOL_liste_decl_var = 60,            /* liste_decl_var  */
  YYSYMBOL_decl_var = 61,                  /* decl_var  */
  YYSYMBOL_type = 62,                      /* type  */
  YYSYMBOL_suite_id = 63,                  /* suite_id  */
  YYSYMBOL_liste_instrs = 64,              /* liste_instrs  */
  YYSYMBOL_instr = 65,                     /* instr  */
  YYSYMBOL_66_1 = 66,                      /* $@1  */
  YYSYMBOL_expr_arith = 67,                /* expr_arith  */
  YYSYMBOL_expr_bool = 68                  /* expr_bool  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   278

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  55
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  14
/* YYNRULES -- Number of rules.  */
#define YYNRULES  53
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  138

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   309


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    61,    61,    73,    80,    86,    93,    97,    98,   102,
     113,   114,   118,   127,   127,   129,   130,   140,   141,   145,
     149,   154,   158,   180,   180,   189,   190,   198,   206,   210,
     214,   218,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   247,   248,   249,   250,   251,   252,   253,   254,
     255,   256,   257,   258
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "PROGRAMME", "VAR",
  "CONST", "DEBUT", "FIN", "ENT", "BOOL", "SI", "ALORS", "SINON", "FSI",
  "POUR", "DEPUIS", "JUSQUA", "FAIRE", "FPOUR", "TANTQUE", "FTQ", "LIRE",
  "LIRERC", "ECRIRE", "ECRIRERC", "IMPRIMER", "IMPRIMERRC", "PASSER",
  "PUISS", "VALABS", "ET", "OU", "NON", "AFFECT", "PP_EGAL", "PG_EGAL",
  "DIFFERENT", "PPS", "PGS", "EGAL", "PLUS", "MOINS", "MULT", "DIV", "MOD",
  "LPAREN", "RPAREN", "SEMICOLON", "COMMA", "DOT", "VRAI", "FAUX",
  "ENTIER", "ID", "CHAINE", "$accept", "programme", "partie_decl",
  "liste_decl_const", "decl_const", "liste_decl_var", "decl_var", "type",
  "suite_id", "liste_instrs", "instr", "$@1", "expr_arith", "expr_bool", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-42)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      22,   -39,    40,    -5,   -42,    12,    11,    39,    47,   -42,
     -42,    11,   -42,     1,     3,    -3,   -42,   140,   -42,    23,
      21,    11,   -42,    30,    36,    52,    45,    49,    10,    10,
      61,    62,    56,    86,     8,   -42,    67,    74,    70,    11,
     158,   109,   158,    87,    88,    92,    94,    10,   -42,   -42,
     196,   204,    95,   106,   -42,   -42,    84,   -42,    23,   -42,
     108,   158,   158,   -42,   -42,   191,   -20,    10,   -18,   -42,
     -42,    10,    10,   128,    10,    10,    10,    10,    10,   -42,
     -42,   -42,   -42,    10,   -42,   -42,   -42,    13,   178,    46,
      10,    10,    10,    10,    10,    10,   158,   158,   145,   136,
     134,   154,   220,   -42,   -36,   -36,   -42,   -42,   -42,   212,
     -42,   234,   234,   234,   234,   234,   234,    13,    13,   140,
      10,   140,    10,   -42,   -42,    60,   141,    85,   227,   140,
     -42,   140,   -42,   -42,   104,   122,   -42,   -42
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     6,     0,     0,     0,    13,
      14,     4,    10,     0,     0,     5,     7,     0,    11,    15,
       0,     0,     8,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    17,     0,     0,     0,     3,
       0,     0,     0,     0,     0,     0,     0,     0,    40,    41,
       0,     0,     0,     0,    25,    23,     0,    18,    15,    12,
       0,     0,     0,    48,    49,     0,     0,     0,     0,    26,
      27,     0,     0,     0,     0,     0,     0,     0,     0,    28,
      29,    30,    31,     0,     2,    16,     9,    52,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    32,    33,    34,    35,    36,     0,
      53,    46,    47,    43,    44,    45,    42,    50,    51,     0,
       0,     0,     0,    38,    24,     0,     0,     0,     0,     0,
      20,     0,    21,    37,     0,     0,    19,    22
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -42,   -42,   -42,   -42,   173,   139,    -2,   -42,   115,   -41,
     -34,   -42,   -26,   -38
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     8,    15,    16,    11,    12,    13,    37,    34,
      35,    83,    65,    66
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      57,    21,    50,    51,    68,    14,    76,    77,    78,    18,
      96,    97,    96,    97,     3,    56,     6,     7,    23,     9,
      10,    73,    24,    87,    89,     1,    98,    25,   100,    26,
      27,    28,    29,    30,    31,    32,    88,    18,    45,    46,
       4,    99,     5,    96,    97,   101,   102,    14,   104,   105,
     106,   107,   108,    17,    19,    47,    20,   109,   117,   118,
      38,    33,    48,    49,   111,   112,   113,   114,   115,   116,
      23,    36,   129,   130,    24,    40,    96,    97,   125,    25,
     127,    26,    27,    28,    29,    30,    31,    32,   134,    41,
     135,    57,   110,    57,   126,    23,   128,    42,    43,    24,
      57,    57,    44,    54,    25,   132,    26,    27,    28,    29,
      30,    31,    32,    33,    23,    52,    53,   136,    24,    55,
      58,    59,    60,    25,    67,    26,    27,    28,    29,    30,
      31,    32,    23,    84,    69,    70,    24,    71,    33,    72,
     137,    25,    81,    26,    27,    28,    29,    30,    31,    32,
      23,   121,   120,    82,    24,    86,   119,    33,   131,    25,
      39,    26,    27,    28,    29,    30,    31,    32,    74,    75,
      76,    77,    78,    85,   103,    33,    74,    75,    76,    77,
      78,    74,    75,    76,    77,    78,    45,    46,    22,     0,
      61,     0,     0,    33,    74,    75,    76,    77,    78,     0,
       0,     0,   122,    62,     0,     0,     0,     0,    63,    64,
      48,    49,    90,    91,    92,    93,    94,    95,    74,    75,
      76,    77,    78,     0,   103,    90,    91,    92,    93,    94,
      95,    74,    75,    76,    77,    78,    74,    75,    76,    77,
      78,     0,     0,    79,    74,    75,    76,    77,    78,     0,
       0,    80,    74,    75,    76,    77,    78,     0,     0,   124,
      74,    75,    76,    77,    78,     0,   123,    74,    75,    76,
      77,    78,     0,   133,    74,    75,    76,    77,    78
};

static const yytype_int16 yycheck[] =
{
      34,     4,    28,    29,    42,     8,    42,    43,    44,    11,
      30,    31,    30,    31,    53,     7,     4,     5,    10,     8,
       9,    47,    14,    61,    62,     3,    46,    19,    46,    21,
      22,    23,    24,    25,    26,    27,    62,    39,    28,    29,
       0,    67,    47,    30,    31,    71,    72,     8,    74,    75,
      76,    77,    78,     6,    53,    45,    53,    83,    96,    97,
      39,    53,    52,    53,    90,    91,    92,    93,    94,    95,
      10,    48,    12,    13,    14,    45,    30,    31,   119,    19,
     121,    21,    22,    23,    24,    25,    26,    27,   129,    53,
     131,   125,    46,   127,   120,    10,   122,    45,    53,    14,
     134,   135,    53,    47,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    53,    10,    54,    54,    13,    14,    33,
      53,    47,    52,    19,    15,    21,    22,    23,    24,    25,
      26,    27,    10,    49,    47,    47,    14,    45,    53,    45,
      18,    19,    47,    21,    22,    23,    24,    25,    26,    27,
      10,    17,    16,    47,    14,    47,    11,    53,    17,    19,
      21,    21,    22,    23,    24,    25,    26,    27,    40,    41,
      42,    43,    44,    58,    46,    53,    40,    41,    42,    43,
      44,    40,    41,    42,    43,    44,    28,    29,    15,    -1,
      32,    -1,    -1,    53,    40,    41,    42,    43,    44,    -1,
      -1,    -1,    48,    45,    -1,    -1,    -1,    -1,    50,    51,
      52,    53,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    -1,    46,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    40,    41,    42,    43,
      44,    -1,    -1,    47,    40,    41,    42,    43,    44,    -1,
      -1,    47,    40,    41,    42,    43,    44,    -1,    -1,    47,
      40,    41,    42,    43,    44,    -1,    46,    40,    41,    42,
      43,    44,    -1,    46,    40,    41,    42,    43,    44
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    56,    53,     0,    47,     4,     5,    57,     8,
       9,    60,    61,    62,     8,    58,    59,     6,    61,    53,
      53,     4,    59,    10,    14,    19,    21,    22,    23,    24,
      25,    26,    27,    53,    64,    65,    48,    63,    39,    60,
      45,    53,    45,    53,    53,    28,    29,    45,    52,    53,
      67,    67,    54,    54,    47,    33,     7,    65,    53,    47,
      52,    32,    45,    50,    51,    67,    68,    15,    68,    47,
      47,    45,    45,    67,    40,    41,    42,    43,    44,    47,
      47,    47,    47,    66,    49,    63,    47,    68,    67,    68,
      34,    35,    36,    37,    38,    39,    30,    31,    46,    67,
      46,    67,    67,    46,    67,    67,    67,    67,    67,    67,
      46,    67,    67,    67,    67,    67,    67,    68,    68,    11,
      16,    17,    48,    46,    47,    64,    67,    64,    67,    12,
      13,    17,    20,    46,    64,    64,    13,    18
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    55,    56,    57,    57,    57,    57,    58,    58,    59,
      60,    60,    61,    62,    62,    63,    63,    64,    64,    65,
      65,    65,    65,    66,    65,    65,    65,    65,    65,    65,
      65,    65,    67,    67,    67,    67,    67,    67,    67,    67,
      67,    67,    68,    68,    68,    68,    68,    68,    68,    68,
      68,    68,    68,    68
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     8,     4,     2,     2,     0,     1,     2,     5,
       1,     2,     4,     1,     1,     0,     3,     1,     2,     9,
       7,     7,     9,     0,     5,     2,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     6,     4,     3,
       1,     1,     3,     3,     3,     3,     3,     3,     1,     1,
       3,     3,     2,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* programme: PROGRAMME ID SEMICOLON partie_decl DEBUT liste_instrs FIN DOT  */
#line 62 "atlas.y"
    {
        EMIT("fermeture-bloc");
        fprintf(map_file, ".global");
        for (int i = 0; i < nb_const_global; i++)
            fprintf(map_file, " %d", const_vals[i]);
        fprintf(map_file, "\n");
        CG_flush(map_file);
    }
#line 1270 "atlas.tab.c"
    break;

  case 3: /* partie_decl: CONST liste_decl_const VAR liste_decl_var  */
#line 74 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var %d", TS.nb_var);
    }
#line 1281 "atlas.tab.c"
    break;

  case 4: /* partie_decl: VAR liste_decl_var  */
#line 81 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        EMIT("reserver-var %d", TS.nb_var);
    }
#line 1291 "atlas.tab.c"
    break;

  case 5: /* partie_decl: CONST liste_decl_const  */
#line 87 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var 0");
    }
#line 1302 "atlas.tab.c"
    break;

  case 6: /* partie_decl: %empty  */
#line 93 "atlas.y"
      { TS_assign_var_addresses(&TS); EMIT("ouverture-bloc"); EMIT("reserver-var 0"); }
#line 1308 "atlas.tab.c"
    break;

  case 9: /* decl_const: ENT ID EGAL ENTIER SEMICOLON  */
#line 103 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-3].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-3].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-3].sval), GENRE_CONST, TYPE_ENT, (yyvsp[-1].ival));
        const_vals[nb_const_global++] = (yyvsp[-1].ival);
    }
#line 1320 "atlas.tab.c"
    break;

  case 12: /* decl_var: type ID suite_id SEMICOLON  */
#line 119 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-2].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-2].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-2].sval), GENRE_VAR, TYPE_ENT, 0);
    }
#line 1331 "atlas.tab.c"
    break;

  case 16: /* suite_id: COMMA ID suite_id  */
#line 131 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-1].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-1].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-1].sval), GENRE_VAR, TYPE_ENT, 0);
    }
#line 1342 "atlas.tab.c"
    break;

  case 19: /* instr: SI LPAREN expr_bool RPAREN ALORS liste_instrs SINON liste_instrs FSI  */
#line 146 "atlas.y"
    {
        CG_patch((yyvsp[-7].ival), CG_current());
    }
#line 1350 "atlas.tab.c"
    break;

  case 20: /* instr: SI LPAREN expr_bool RPAREN ALORS liste_instrs FSI  */
#line 150 "atlas.y"
    {
        CG_patch((yyvsp[-5].ival), CG_current());
    }
#line 1358 "atlas.tab.c"
    break;

  case 21: /* instr: TANTQUE LPAREN expr_bool RPAREN FAIRE liste_instrs FTQ  */
#line 155 "atlas.y"
    {
        CG_patch((yyvsp[-5].ival), CG_current());
    }
#line 1366 "atlas.tab.c"
    break;

  case 22: /* instr: POUR ID DEPUIS expr_arith JUSQUA expr_arith FAIRE liste_instrs FPOUR  */
#line 159 "atlas.y"
    {
        int idx = TS_lookup(&TS, (yyvsp[-7].sval));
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
#line 1392 "atlas.tab.c"
    break;

  case 23: /* $@1: %empty  */
#line 180 "atlas.y"
                {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Constante non affectable");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
    }
#line 1403 "atlas.tab.c"
    break;

  case 24: /* instr: ID AFFECT $@1 expr_arith SEMICOLON  */
#line 186 "atlas.y"
    {
        EMIT("affect");
    }
#line 1411 "atlas.tab.c"
    break;

  case 26: /* instr: LIRE ID SEMICOLON  */
#line 191 "atlas.y"
    {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lire");
    }
#line 1423 "atlas.tab.c"
    break;

  case 27: /* instr: LIRERC ID SEMICOLON  */
#line 199 "atlas.y"
    {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lireRC");
    }
#line 1435 "atlas.tab.c"
    break;

  case 28: /* instr: ECRIRE expr_arith SEMICOLON  */
#line 207 "atlas.y"
    {
        EMIT("ecrire");
    }
#line 1443 "atlas.tab.c"
    break;

  case 29: /* instr: ECRIRERC expr_arith SEMICOLON  */
#line 211 "atlas.y"
    {
        EMIT("ecrireRC");
    }
#line 1451 "atlas.tab.c"
    break;

  case 30: /* instr: IMPRIMER CHAINE SEMICOLON  */
#line 215 "atlas.y"
    {
        EMIT("imprimer %s", (yyvsp[-1].sval));
    }
#line 1459 "atlas.tab.c"
    break;

  case 31: /* instr: IMPRIMERRC CHAINE SEMICOLON  */
#line 219 "atlas.y"
    {
        EMIT("imprimerRC %s", (yyvsp[-1].sval));
    }
#line 1467 "atlas.tab.c"
    break;

  case 32: /* expr_arith: expr_arith PLUS expr_arith  */
#line 225 "atlas.y"
                               { EMIT("plus"); }
#line 1473 "atlas.tab.c"
    break;

  case 33: /* expr_arith: expr_arith MOINS expr_arith  */
#line 226 "atlas.y"
                                  { EMIT("moins"); }
#line 1479 "atlas.tab.c"
    break;

  case 34: /* expr_arith: expr_arith MULT expr_arith  */
#line 227 "atlas.y"
                                 { EMIT("mult"); }
#line 1485 "atlas.tab.c"
    break;

  case 35: /* expr_arith: expr_arith DIV expr_arith  */
#line 228 "atlas.y"
                                { EMIT("div"); }
#line 1491 "atlas.tab.c"
    break;

  case 36: /* expr_arith: expr_arith MOD expr_arith  */
#line 229 "atlas.y"
                                { EMIT("mod"); }
#line 1497 "atlas.tab.c"
    break;

  case 37: /* expr_arith: PUISS LPAREN expr_arith COMMA expr_arith RPAREN  */
#line 230 "atlas.y"
                                                      { EMIT("puiss"); }
#line 1503 "atlas.tab.c"
    break;

  case 38: /* expr_arith: VALABS LPAREN expr_arith RPAREN  */
#line 231 "atlas.y"
                                      { EMIT("valabs"); }
#line 1509 "atlas.tab.c"
    break;

  case 39: /* expr_arith: LPAREN expr_arith RPAREN  */
#line 232 "atlas.y"
                               { (yyval.ival) = (yyvsp[-1].ival); }
#line 1515 "atlas.tab.c"
    break;

  case 40: /* expr_arith: ENTIER  */
#line 233 "atlas.y"
             { EMIT("empiler-val %d", (yyvsp[0].ival)); }
#line 1521 "atlas.tab.c"
    break;

  case 41: /* expr_arith: ID  */
#line 234 "atlas.y"
         {
        int idx = TS_lookup(&TS, (yyvsp[0].sval));
        if (idx == -1) sem_error("Symbole non declare");
        if (TS.symbols[idx].genre == GENRE_VAR) {
            EMIT("empiler-adr %d", TS.symbols[idx].adresse);
            EMIT("valeur-pile");
        } else {
            EMIT("empiler-val %d", TS.symbols[idx].valeur);
        }
    }
#line 1536 "atlas.tab.c"
    break;

  case 42: /* expr_bool: expr_arith EGAL expr_arith  */
#line 247 "atlas.y"
                               { EMIT("egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1542 "atlas.tab.c"
    break;

  case 43: /* expr_bool: expr_arith DIFFERENT expr_arith  */
#line 248 "atlas.y"
                                      { EMIT("dif"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1548 "atlas.tab.c"
    break;

  case 44: /* expr_bool: expr_arith PPS expr_arith  */
#line 249 "atlas.y"
                                { EMIT("pps"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1554 "atlas.tab.c"
    break;

  case 45: /* expr_bool: expr_arith PGS expr_arith  */
#line 250 "atlas.y"
                                { EMIT("pgs"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1560 "atlas.tab.c"
    break;

  case 46: /* expr_bool: expr_arith PP_EGAL expr_arith  */
#line 251 "atlas.y"
                                    { EMIT("pp-egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1566 "atlas.tab.c"
    break;

  case 47: /* expr_bool: expr_arith PG_EGAL expr_arith  */
#line 252 "atlas.y"
                                    { EMIT("pg-egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1572 "atlas.tab.c"
    break;

  case 48: /* expr_bool: VRAI  */
#line 253 "atlas.y"
           { EMIT("empiler-val 1"); (yyval.ival) = 0; }
#line 1578 "atlas.tab.c"
    break;

  case 49: /* expr_bool: FAUX  */
#line 254 "atlas.y"
           { EMIT("empiler-val 0"); (yyval.ival) = 0; }
#line 1584 "atlas.tab.c"
    break;

  case 50: /* expr_bool: expr_bool ET expr_bool  */
#line 255 "atlas.y"
                             { EMIT("et"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1590 "atlas.tab.c"
    break;

  case 51: /* expr_bool: expr_bool OU expr_bool  */
#line 256 "atlas.y"
                             { EMIT("ou"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1596 "atlas.tab.c"
    break;

  case 52: /* expr_bool: NON expr_bool  */
#line 257 "atlas.y"
                    { EMIT("non"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1602 "atlas.tab.c"
    break;

  case 53: /* expr_bool: LPAREN expr_bool RPAREN  */
#line 258 "atlas.y"
                              { (yyval.ival) = (yyvsp[-1].ival); }
#line 1608 "atlas.tab.c"
    break;


#line 1612 "atlas.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 261 "atlas.y"

