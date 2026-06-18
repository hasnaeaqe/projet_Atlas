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

#line 98 "atlas.tab.c"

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
  YYSYMBOL_ET = 28,                        /* ET  */
  YYSYMBOL_OU = 29,                        /* OU  */
  YYSYMBOL_NON = 30,                       /* NON  */
  YYSYMBOL_AFFECT = 31,                    /* AFFECT  */
  YYSYMBOL_PP_EGAL = 32,                   /* PP_EGAL  */
  YYSYMBOL_PG_EGAL = 33,                   /* PG_EGAL  */
  YYSYMBOL_DIFFERENT = 34,                 /* DIFFERENT  */
  YYSYMBOL_PPS = 35,                       /* PPS  */
  YYSYMBOL_PGS = 36,                       /* PGS  */
  YYSYMBOL_EGAL = 37,                      /* EGAL  */
  YYSYMBOL_PLUS = 38,                      /* PLUS  */
  YYSYMBOL_MOINS = 39,                     /* MOINS  */
  YYSYMBOL_MULT = 40,                      /* MULT  */
  YYSYMBOL_DIV = 41,                       /* DIV  */
  YYSYMBOL_MOD = 42,                       /* MOD  */
  YYSYMBOL_LPAREN = 43,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 44,                    /* RPAREN  */
  YYSYMBOL_SEMICOLON = 45,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 46,                     /* COMMA  */
  YYSYMBOL_DOT = 47,                       /* DOT  */
  YYSYMBOL_VRAI = 48,                      /* VRAI  */
  YYSYMBOL_FAUX = 49,                      /* FAUX  */
  YYSYMBOL_ENTIER = 50,                    /* ENTIER  */
  YYSYMBOL_ID = 51,                        /* ID  */
  YYSYMBOL_CHAINE = 52,                    /* CHAINE  */
  YYSYMBOL_YYACCEPT = 53,                  /* $accept  */
  YYSYMBOL_programme = 54,                 /* programme  */
  YYSYMBOL_partie_decl = 55,               /* partie_decl  */
  YYSYMBOL_liste_decl_const = 56,          /* liste_decl_const  */
  YYSYMBOL_decl_const = 57,                /* decl_const  */
  YYSYMBOL_liste_decl_var = 58,            /* liste_decl_var  */
  YYSYMBOL_decl_var = 59,                  /* decl_var  */
  YYSYMBOL_type = 60,                      /* type  */
  YYSYMBOL_suite_id = 61,                  /* suite_id  */
  YYSYMBOL_liste_instrs = 62,              /* liste_instrs  */
  YYSYMBOL_instr = 63,                     /* instr  */
  YYSYMBOL_64_1 = 64,                      /* $@1  */
  YYSYMBOL_expr_arith = 65,                /* expr_arith  */
  YYSYMBOL_expr_bool = 66                  /* expr_bool  */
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
typedef yytype_int8 yy_state_t;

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
#define YYLAST   242

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  53
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  14
/* YYNRULES -- Number of rules.  */
#define YYNRULES  51
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  128

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   307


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
      45,    46,    47,    48,    49,    50,    51,    52
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    57,    57,    69,    76,    82,    89,    93,    94,    98,
     109,   110,   114,   123,   123,   125,   126,   136,   137,   141,
     145,   149,   153,   175,   175,   184,   185,   193,   201,   205,
     209,   213,   220,   221,   222,   223,   224,   225,   226,   227,
     240,   241,   242,   243,   244,   245,   246,   247,   248,   249,
     250,   251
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
  "LIRERC", "ECRIRE", "ECRIRERC", "IMPRIMER", "IMPRIMERRC", "PASSER", "ET",
  "OU", "NON", "AFFECT", "PP_EGAL", "PG_EGAL", "DIFFERENT", "PPS", "PGS",
  "EGAL", "PLUS", "MOINS", "MULT", "DIV", "MOD", "LPAREN", "RPAREN",
  "SEMICOLON", "COMMA", "DOT", "VRAI", "FAUX", "ENTIER", "ID", "CHAINE",
  "$accept", "programme", "partie_decl", "liste_decl_const", "decl_const",
  "liste_decl_var", "decl_var", "type", "suite_id", "liste_instrs",
  "instr", "$@1", "expr_arith", "expr_bool", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-66)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       8,   -37,    16,   -23,   -66,     0,    62,    29,    36,   -66,
     -66,    62,   -66,    -2,    15,     9,   -66,   130,   -66,    12,
      38,    62,   -66,    43,    41,    46,    52,    54,    59,    59,
      60,    71,    66,    83,     5,   -66,    73,    82,    78,    62,
     144,   114,   144,    87,    96,    59,   -66,   -66,   137,   182,
      98,   101,   -66,   -66,   100,   -66,    12,   -66,   105,   144,
     144,   -66,   -66,   177,   -21,    59,   -19,   -66,   -66,   198,
      59,    59,    59,    59,    59,   -66,   -66,   -66,   -66,    59,
     -66,   -66,   -66,    44,   164,     7,    59,    59,    59,    59,
      59,    59,   144,   144,   169,   126,   166,   -66,    -1,    -1,
     -66,   -66,   -66,   190,   -66,   120,   120,   120,   120,   120,
     120,    44,    44,   130,    59,   130,   -66,    55,   131,    74,
     130,   -66,   130,   -66,    94,   112,   -66,   -66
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
       0,     0,     0,     0,     0,     0,    38,    39,     0,     0,
       0,     0,    25,    23,     0,    18,    15,    12,     0,     0,
       0,    46,    47,     0,     0,     0,     0,    26,    27,     0,
       0,     0,     0,     0,     0,    28,    29,    30,    31,     0,
       2,    16,     9,    50,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    37,    32,    33,
      34,    35,    36,     0,    51,    44,    45,    41,    42,    43,
      40,    48,    49,     0,     0,     0,    24,     0,     0,     0,
       0,    20,     0,    21,     0,     0,    19,    22
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -66,   -66,   -66,   -66,   170,   163,    -5,   -66,   132,   -65,
     -34,   -66,   -27,   -39
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     8,    15,    16,    11,    12,    13,    37,    34,
      35,    79,    63,    64
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      55,    48,    49,    66,     6,     7,    18,    92,    93,    92,
      93,     1,    54,    21,     3,    23,     4,    14,    69,    24,
      83,    85,     5,    94,    25,    96,    26,    27,    28,    29,
      30,    31,    32,    84,    18,    92,    93,    14,    95,    72,
      73,    74,    17,    98,    99,   100,   101,   102,   117,    19,
     119,   104,   103,   111,   112,   124,    33,   125,    36,   105,
     106,   107,   108,   109,   110,    23,    20,   120,   121,    24,
       9,    10,    92,    93,    25,    38,    26,    27,    28,    29,
      30,    31,    32,    55,    23,    55,    40,   118,    24,    42,
      55,    55,    41,    25,   123,    26,    27,    28,    29,    30,
      31,    32,    45,    43,    23,    44,    33,   126,    24,    46,
      47,    52,    50,    25,    53,    26,    27,    28,    29,    30,
      31,    32,    23,    51,    56,    33,    24,    57,    58,    65,
     127,    25,    67,    26,    27,    28,    29,    30,    31,    32,
      23,    68,   114,    77,    24,    33,    78,    80,   122,    25,
      82,    26,    27,    28,    29,    30,    31,    32,    70,    71,
      72,    73,    74,    33,    70,    71,    72,    73,    74,    70,
      71,    72,    73,    74,    59,    70,    71,    72,    73,    74,
     113,    33,    75,   115,    39,    22,     0,    60,    81,     0,
       0,     0,    61,    62,    46,    47,    86,    87,    88,    89,
      90,    91,    70,    71,    72,    73,    74,     0,    97,    86,
      87,    88,    89,    90,    91,    70,    71,    72,    73,    74,
      70,    71,    72,    73,    74,     0,     0,    76,    70,    71,
      72,    73,    74,     0,     0,   116,    70,    71,    72,    73,
      74,     0,    97
};

static const yytype_int8 yycheck[] =
{
      34,    28,    29,    42,     4,     5,    11,    28,    29,    28,
      29,     3,     7,     4,    51,    10,     0,     8,    45,    14,
      59,    60,    45,    44,    19,    44,    21,    22,    23,    24,
      25,    26,    27,    60,    39,    28,    29,     8,    65,    40,
      41,    42,     6,    70,    71,    72,    73,    74,   113,    51,
     115,    44,    79,    92,    93,   120,    51,   122,    46,    86,
      87,    88,    89,    90,    91,    10,    51,    12,    13,    14,
       8,     9,    28,    29,    19,    37,    21,    22,    23,    24,
      25,    26,    27,   117,    10,   119,    43,   114,    14,    43,
     124,   125,    51,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    43,    51,    10,    51,    51,    13,    14,    50,
      51,    45,    52,    19,    31,    21,    22,    23,    24,    25,
      26,    27,    10,    52,    51,    51,    14,    45,    50,    15,
      18,    19,    45,    21,    22,    23,    24,    25,    26,    27,
      10,    45,    16,    45,    14,    51,    45,    47,    17,    19,
      45,    21,    22,    23,    24,    25,    26,    27,    38,    39,
      40,    41,    42,    51,    38,    39,    40,    41,    42,    38,
      39,    40,    41,    42,    30,    38,    39,    40,    41,    42,
      11,    51,    45,    17,    21,    15,    -1,    43,    56,    -1,
      -1,    -1,    48,    49,    50,    51,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    -1,    44,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      38,    39,    40,    41,    42,    -1,    -1,    45,    38,    39,
      40,    41,    42,    -1,    -1,    45,    38,    39,    40,    41,
      42,    -1,    44
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    54,    51,     0,    45,     4,     5,    55,     8,
       9,    58,    59,    60,     8,    56,    57,     6,    59,    51,
      51,     4,    57,    10,    14,    19,    21,    22,    23,    24,
      25,    26,    27,    51,    62,    63,    46,    61,    37,    58,
      43,    51,    43,    51,    51,    43,    50,    51,    65,    65,
      52,    52,    45,    31,     7,    63,    51,    45,    50,    30,
      43,    48,    49,    65,    66,    15,    66,    45,    45,    65,
      38,    39,    40,    41,    42,    45,    45,    45,    45,    64,
      47,    61,    45,    66,    65,    66,    32,    33,    34,    35,
      36,    37,    28,    29,    44,    65,    44,    44,    65,    65,
      65,    65,    65,    65,    44,    65,    65,    65,    65,    65,
      65,    66,    66,    11,    16,    17,    45,    62,    65,    62,
      12,    13,    17,    20,    62,    62,    13,    18
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    53,    54,    55,    55,    55,    55,    56,    56,    57,
      58,    58,    59,    60,    60,    61,    61,    62,    62,    63,
      63,    63,    63,    64,    63,    63,    63,    63,    63,    63,
      63,    63,    65,    65,    65,    65,    65,    65,    65,    65,
      66,    66,    66,    66,    66,    66,    66,    66,    66,    66,
      66,    66
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     8,     4,     2,     2,     0,     1,     2,     5,
       1,     2,     4,     1,     1,     0,     3,     1,     2,     9,
       7,     7,     9,     0,     5,     2,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     1,     1,
       3,     3,     3,     3,     3,     3,     1,     1,     3,     3,
       2,     3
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
#line 58 "atlas.y"
    {
        EMIT("fermeture-bloc");
        fprintf(map_file, ".global");
        for (int i = 0; i < nb_const_global; i++)
            fprintf(map_file, " %d", const_vals[i]);
        fprintf(map_file, "\n");
        CG_flush(map_file);
    }
#line 1258 "atlas.tab.c"
    break;

  case 3: /* partie_decl: CONST liste_decl_const VAR liste_decl_var  */
#line 70 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var %d", TS.nb_var);
    }
#line 1269 "atlas.tab.c"
    break;

  case 4: /* partie_decl: VAR liste_decl_var  */
#line 77 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        EMIT("reserver-var %d", TS.nb_var);
    }
#line 1279 "atlas.tab.c"
    break;

  case 5: /* partie_decl: CONST liste_decl_const  */
#line 83 "atlas.y"
    {
        TS_assign_var_addresses(&TS);
        EMIT("ouverture-bloc");
        if (nb_const_global > 0) EMIT("reserver-kst %d", nb_const_global);
        EMIT("reserver-var 0");
    }
#line 1290 "atlas.tab.c"
    break;

  case 6: /* partie_decl: %empty  */
#line 89 "atlas.y"
      { TS_assign_var_addresses(&TS); EMIT("ouverture-bloc"); EMIT("reserver-var 0"); }
#line 1296 "atlas.tab.c"
    break;

  case 9: /* decl_const: ENT ID EGAL ENTIER SEMICOLON  */
#line 99 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-3].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-3].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-3].sval), GENRE_CONST, TYPE_ENT, (yyvsp[-1].ival));
        const_vals[nb_const_global++] = (yyvsp[-1].ival);
    }
#line 1308 "atlas.tab.c"
    break;

  case 12: /* decl_var: type ID suite_id SEMICOLON  */
#line 115 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-2].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-2].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-2].sval), GENRE_VAR, TYPE_ENT, 0);
    }
#line 1319 "atlas.tab.c"
    break;

  case 16: /* suite_id: COMMA ID suite_id  */
#line 127 "atlas.y"
    {
        if (TS_lookup(&TS, (yyvsp[-1].sval)) != -1) {
            char msg[128]; sprintf(msg, "Declaration multiple de '%s'", (yyvsp[-1].sval)); sem_error(msg);
        }
        TS_put(&TS, (yyvsp[-1].sval), GENRE_VAR, TYPE_ENT, 0);
    }
#line 1330 "atlas.tab.c"
    break;

  case 19: /* instr: SI LPAREN expr_bool RPAREN ALORS liste_instrs SINON liste_instrs FSI  */
#line 142 "atlas.y"
    {
        CG_patch((yyvsp[-7].ival), CG_current());
    }
#line 1338 "atlas.tab.c"
    break;

  case 20: /* instr: SI LPAREN expr_bool RPAREN ALORS liste_instrs FSI  */
#line 146 "atlas.y"
    {
        CG_patch((yyvsp[-5].ival), CG_current());
    }
#line 1346 "atlas.tab.c"
    break;

  case 21: /* instr: TANTQUE LPAREN expr_bool RPAREN FAIRE liste_instrs FTQ  */
#line 150 "atlas.y"
    {
        CG_patch((yyvsp[-5].ival), CG_current());
    }
#line 1354 "atlas.tab.c"
    break;

  case 22: /* instr: POUR ID DEPUIS expr_arith JUSQUA expr_arith FAIRE liste_instrs FPOUR  */
#line 154 "atlas.y"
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
#line 1380 "atlas.tab.c"
    break;

  case 23: /* $@1: %empty  */
#line 175 "atlas.y"
                {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Constante non affectable");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
    }
#line 1391 "atlas.tab.c"
    break;

  case 24: /* instr: ID AFFECT $@1 expr_arith SEMICOLON  */
#line 181 "atlas.y"
    {
        EMIT("affect");
    }
#line 1399 "atlas.tab.c"
    break;

  case 26: /* instr: LIRE ID SEMICOLON  */
#line 186 "atlas.y"
    {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lire");
    }
#line 1411 "atlas.tab.c"
    break;

  case 27: /* instr: LIRERC ID SEMICOLON  */
#line 194 "atlas.y"
    {
        int idx = TS_lookup(&TS, (yyvsp[-1].sval));
        if (idx == -1) sem_error("Variable non declaree");
        if (TS.symbols[idx].genre != GENRE_VAR) sem_error("Impossible de lire une constante");
        EMIT("empiler-adr %d", TS.symbols[idx].adresse);
        EMIT("lireRC");
    }
#line 1423 "atlas.tab.c"
    break;

  case 28: /* instr: ECRIRE expr_arith SEMICOLON  */
#line 202 "atlas.y"
    {
        EMIT("ecrire");
    }
#line 1431 "atlas.tab.c"
    break;

  case 29: /* instr: ECRIRERC expr_arith SEMICOLON  */
#line 206 "atlas.y"
    {
        EMIT("ecrireRC");
    }
#line 1439 "atlas.tab.c"
    break;

  case 30: /* instr: IMPRIMER CHAINE SEMICOLON  */
#line 210 "atlas.y"
    {
        EMIT("imprimer %s", (yyvsp[-1].sval));
    }
#line 1447 "atlas.tab.c"
    break;

  case 31: /* instr: IMPRIMERRC CHAINE SEMICOLON  */
#line 214 "atlas.y"
    {
        EMIT("imprimerRC %s", (yyvsp[-1].sval));
    }
#line 1455 "atlas.tab.c"
    break;

  case 32: /* expr_arith: expr_arith PLUS expr_arith  */
#line 220 "atlas.y"
                               { EMIT("plus"); }
#line 1461 "atlas.tab.c"
    break;

  case 33: /* expr_arith: expr_arith MOINS expr_arith  */
#line 221 "atlas.y"
                                  { EMIT("moins"); }
#line 1467 "atlas.tab.c"
    break;

  case 34: /* expr_arith: expr_arith MULT expr_arith  */
#line 222 "atlas.y"
                                 { EMIT("mult"); }
#line 1473 "atlas.tab.c"
    break;

  case 35: /* expr_arith: expr_arith DIV expr_arith  */
#line 223 "atlas.y"
                                { EMIT("div"); }
#line 1479 "atlas.tab.c"
    break;

  case 36: /* expr_arith: expr_arith MOD expr_arith  */
#line 224 "atlas.y"
                                { EMIT("mod"); }
#line 1485 "atlas.tab.c"
    break;

  case 37: /* expr_arith: LPAREN expr_arith RPAREN  */
#line 225 "atlas.y"
                               { (yyval.ival) = (yyvsp[-1].ival); }
#line 1491 "atlas.tab.c"
    break;

  case 38: /* expr_arith: ENTIER  */
#line 226 "atlas.y"
             { EMIT("empiler-val %d", (yyvsp[0].ival)); }
#line 1497 "atlas.tab.c"
    break;

  case 39: /* expr_arith: ID  */
#line 227 "atlas.y"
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
#line 1512 "atlas.tab.c"
    break;

  case 40: /* expr_bool: expr_arith EGAL expr_arith  */
#line 240 "atlas.y"
                               { EMIT("egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1518 "atlas.tab.c"
    break;

  case 41: /* expr_bool: expr_arith DIFFERENT expr_arith  */
#line 241 "atlas.y"
                                      { EMIT("dif"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1524 "atlas.tab.c"
    break;

  case 42: /* expr_bool: expr_arith PPS expr_arith  */
#line 242 "atlas.y"
                                { EMIT("pps"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1530 "atlas.tab.c"
    break;

  case 43: /* expr_bool: expr_arith PGS expr_arith  */
#line 243 "atlas.y"
                                { EMIT("pgs"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1536 "atlas.tab.c"
    break;

  case 44: /* expr_bool: expr_arith PP_EGAL expr_arith  */
#line 244 "atlas.y"
                                    { EMIT("pp-egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1542 "atlas.tab.c"
    break;

  case 45: /* expr_bool: expr_arith PG_EGAL expr_arith  */
#line 245 "atlas.y"
                                    { EMIT("pg-egal"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1548 "atlas.tab.c"
    break;

  case 46: /* expr_bool: VRAI  */
#line 246 "atlas.y"
           { EMIT("empiler-val 1"); (yyval.ival) = 0; }
#line 1554 "atlas.tab.c"
    break;

  case 47: /* expr_bool: FAUX  */
#line 247 "atlas.y"
           { EMIT("empiler-val 0"); (yyval.ival) = 0; }
#line 1560 "atlas.tab.c"
    break;

  case 48: /* expr_bool: expr_bool ET expr_bool  */
#line 248 "atlas.y"
                             { EMIT("et"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1566 "atlas.tab.c"
    break;

  case 49: /* expr_bool: expr_bool OU expr_bool  */
#line 249 "atlas.y"
                             { EMIT("ou"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1572 "atlas.tab.c"
    break;

  case 50: /* expr_bool: NON expr_bool  */
#line 250 "atlas.y"
                    { EMIT("non"); EMIT("bsf 0"); (yyval.ival) = CG_current() - 1; }
#line 1578 "atlas.tab.c"
    break;

  case 51: /* expr_bool: LPAREN expr_bool RPAREN  */
#line 251 "atlas.y"
                              { (yyval.ival) = (yyvsp[-1].ival); }
#line 1584 "atlas.tab.c"
    break;


#line 1588 "atlas.tab.c"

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

#line 254 "atlas.y"

