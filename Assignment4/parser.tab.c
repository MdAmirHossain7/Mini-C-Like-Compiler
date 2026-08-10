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
#line 17 "parser.y"


#include <iostream>
#include <cstring>
#include <cstdlib>
#include "code_gen.h"
#include "optimizer.h"

#include "SymbolTable.h"
#include "ParseTree.h"

using namespace std;

extern int lineNumber;

int yylex();
void yyerror(const char *s);

SymbolTable symbolTable(7);


ParseTreeNode* root = nullptr;


#line 96 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INT = 3,                        /* INT  */
  YYSYMBOL_FLOAT = 4,                      /* FLOAT  */
  YYSYMBOL_LT = 5,                         /* LT  */
  YYSYMBOL_GT = 6,                         /* GT  */
  YYSYMBOL_LE = 7,                         /* LE  */
  YYSYMBOL_GE = 8,                         /* GE  */
  YYSYMBOL_EQ = 9,                         /* EQ  */
  YYSYMBOL_NEQ = 10,                       /* NEQ  */
  YYSYMBOL_AND = 11,                       /* AND  */
  YYSYMBOL_OR = 12,                        /* OR  */
  YYSYMBOL_NOT = 13,                       /* NOT  */
  YYSYMBOL_IF = 14,                        /* IF  */
  YYSYMBOL_ELSE = 15,                      /* ELSE  */
  YYSYMBOL_WHILE = 16,                     /* WHILE  */
  YYSYMBOL_FOR = 17,                       /* FOR  */
  YYSYMBOL_ID = 18,                        /* ID  */
  YYSYMBOL_INT_NUMBER = 19,                /* INT_NUMBER  */
  YYSYMBOL_FLOAT_NUMBER = 20,              /* FLOAT_NUMBER  */
  YYSYMBOL_21_ = 21,                       /* '+'  */
  YYSYMBOL_22_ = 22,                       /* '-'  */
  YYSYMBOL_23_ = 23,                       /* '*'  */
  YYSYMBOL_24_ = 24,                       /* '/'  */
  YYSYMBOL_25_ = 25,                       /* '{'  */
  YYSYMBOL_26_ = 26,                       /* '}'  */
  YYSYMBOL_27_ = 27,                       /* '('  */
  YYSYMBOL_28_ = 28,                       /* ')'  */
  YYSYMBOL_29_ = 29,                       /* ';'  */
  YYSYMBOL_30_ = 30,                       /* '='  */
  YYSYMBOL_YYACCEPT = 31,                  /* $accept  */
  YYSYMBOL_program = 32,                   /* program  */
  YYSYMBOL_statement = 33,                 /* statement  */
  YYSYMBOL_compound_statement = 34,        /* compound_statement  */
  YYSYMBOL_35_1 = 35,                      /* $@1  */
  YYSYMBOL_if_statement = 36,              /* if_statement  */
  YYSYMBOL_while_statement = 37,           /* while_statement  */
  YYSYMBOL_for_statement = 38,             /* for_statement  */
  YYSYMBOL_declaration = 39,               /* declaration  */
  YYSYMBOL_assignment = 40,                /* assignment  */
  YYSYMBOL_for_assignment = 41,            /* for_assignment  */
  YYSYMBOL_expression = 42                 /* expression  */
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
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  2
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   211

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  31
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  12
/* YYNRULES -- Number of rules.  */
#define YYNRULES  39
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  87

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   275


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
      27,    28,    23,    21,     2,    22,     2,    24,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    29,
       2,    30,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    25,     2,    26,     2,     2,     2,     2,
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
      15,    16,    17,    18,    19,    20
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    88,    88,    95,   109,   114,   119,   124,   129,   134,
     144,   143,   168,   189,   210,   231,   250,   266,   290,   315,
     345,   375,   412,   428,   454,   479,   504,   533,   548,   563,
     578,   593,   608,   625,   645,   665,   684,   705,   726,   754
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
  "\"end of file\"", "error", "\"invalid token\"", "INT", "FLOAT", "LT",
  "GT", "LE", "GE", "EQ", "NEQ", "AND", "OR", "NOT", "IF", "ELSE", "WHILE",
  "FOR", "ID", "INT_NUMBER", "FLOAT_NUMBER", "'+'", "'-'", "'*'", "'/'",
  "'{'", "'}'", "'('", "')'", "';'", "'='", "$accept", "program",
  "statement", "compound_statement", "$@1", "if_statement",
  "while_statement", "for_statement", "declaration", "assignment",
  "for_assignment", "expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-46)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -46,    39,   -46,   -17,    -9,   -10,     9,    14,    20,   -46,
     -46,   -46,   -46,   -46,   -46,   -46,   -46,    15,    17,   184,
     184,    33,   184,   -46,   -46,    35,   -46,    32,   184,   -46,
     -46,   -46,   184,   110,   118,    43,    49,    60,   155,    50,
      51,   -46,   142,   184,   184,   184,   184,   184,   184,   184,
     184,   184,   184,   184,   184,    61,    61,   184,   184,   -46,
     -46,   -46,   -46,   -46,    -8,    -8,    -8,    -8,    -2,    -2,
      53,   185,    25,    25,   -46,   -46,    70,   -46,   177,    85,
      -7,    33,   -46,   -46,    59,    61,   -46
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     1,     0,     0,     0,     0,     0,     0,    10,
       3,     6,     7,     8,     9,     4,     5,     0,     0,     0,
       0,     0,     0,     2,    17,     0,    18,     0,     0,    38,
      36,    37,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    35,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    21,
      11,    19,    20,    39,    27,    28,    29,    30,    31,    32,
      33,    34,    23,    24,    25,    26,    14,    15,    22,     0,
       0,     0,    13,    12,     0,     0,    16
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -46,    65,   -46,   -45,   -46,    18,   -46,   -46,   -46,   -46,
      19,   -20
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,    10,    11,    23,    12,    13,    14,    15,    16,
      36,    33
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      34,    17,    37,    43,    44,    45,    46,     5,    41,    18,
      76,    77,    42,    51,    52,    53,    54,    19,     9,    51,
      52,    53,    54,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    82,    20,    78,    79,     2,
      86,    21,     3,     4,    24,    25,    26,    27,    53,    54,
      22,    35,    40,     5,    39,     6,     7,     8,    43,    44,
      45,    46,    47,    48,     9,    43,    44,    45,    46,    47,
      48,    49,    50,    57,    51,    52,    53,    54,    58,    61,
      62,    51,    52,    53,    54,    80,     9,    85,    38,    59,
      43,    44,    45,    46,    47,    48,    49,    50,    83,     0,
      84,     0,     0,     0,     0,     0,    51,    52,    53,    54,
       0,     0,     0,     0,    81,    43,    44,    45,    46,    47,
      48,    49,    50,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,     0,     0,     0,    55,    51,
      52,    53,    54,     0,     0,     0,    56,    43,    44,    45,
      46,    47,    48,    49,    50,     0,     0,     0,     3,     4,
       0,     0,     0,    51,    52,    53,    54,     0,     0,     5,
      63,     6,     7,     8,     0,     0,     0,     0,     0,     0,
       9,    60,    43,    44,    45,    46,    47,    48,    49,    50,
      43,    44,    45,    46,    47,    48,    49,    28,    51,    52,
      53,    54,    29,    30,    31,     0,    51,    52,    53,    54,
       0,    32
};

static const yytype_int8 yycheck[] =
{
      20,    18,    22,     5,     6,     7,     8,    14,    28,    18,
      55,    56,    32,    21,    22,    23,    24,    27,    25,    21,
      22,    23,    24,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    80,    27,    57,    58,     0,
      85,    27,     3,     4,    29,    30,    29,    30,    23,    24,
      30,    18,    20,    14,    19,    16,    17,    18,     5,     6,
       7,     8,     9,    10,    25,     5,     6,     7,     8,     9,
      10,    11,    12,    30,    21,    22,    23,    24,    29,    29,
      29,    21,    22,    23,    24,    15,    25,    28,    23,    29,
       5,     6,     7,     8,     9,    10,    11,    12,    80,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    21,    22,    23,    24,
      -1,    -1,    -1,    -1,    29,     5,     6,     7,     8,     9,
      10,    11,    12,     5,     6,     7,     8,     9,    10,    11,
      12,    21,    22,    23,    24,    -1,    -1,    -1,    28,    21,
      22,    23,    24,    -1,    -1,    -1,    28,     5,     6,     7,
       8,     9,    10,    11,    12,    -1,    -1,    -1,     3,     4,
      -1,    -1,    -1,    21,    22,    23,    24,    -1,    -1,    14,
      28,    16,    17,    18,    -1,    -1,    -1,    -1,    -1,    -1,
      25,    26,     5,     6,     7,     8,     9,    10,    11,    12,
       5,     6,     7,     8,     9,    10,    11,    13,    21,    22,
      23,    24,    18,    19,    20,    -1,    21,    22,    23,    24,
      -1,    27
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    32,     0,     3,     4,    14,    16,    17,    18,    25,
      33,    34,    36,    37,    38,    39,    40,    18,    18,    27,
      27,    27,    30,    35,    29,    30,    29,    30,    13,    18,
      19,    20,    27,    42,    42,    18,    41,    42,    32,    19,
      20,    42,    42,     5,     6,     7,     8,     9,    10,    11,
      12,    21,    22,    23,    24,    28,    28,    30,    29,    29,
      26,    29,    29,    28,    42,    42,    42,    42,    42,    42,
      42,    42,    42,    42,    42,    42,    34,    34,    42,    42,
      15,    29,    34,    36,    41,    28,    34
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    31,    32,    32,    33,    33,    33,    33,    33,    33,
      35,    34,    36,    36,    36,    37,    38,    39,    39,    39,
      39,    40,    41,    42,    42,    42,    42,    42,    42,    42,
      42,    42,    42,    42,    42,    42,    42,    42,    42,    42
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     1,     1,     1,     1,     1,
       0,     4,     7,     7,     5,     5,     9,     3,     3,     5,
       5,     4,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     2,     1,     1,     1,     3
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

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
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
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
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

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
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
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
      yyerror_range[1] = yylloc;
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
  *++yylsp = yylloc;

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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: %empty  */
#line 88 "parser.y"
    {
        (yyval.node) = new ParseTreeNode("program");

        if(root == nullptr)
            root = (yyval.node);
    }
#line 1316 "parser.tab.c"
    break;

  case 3: /* program: program statement  */
#line 96 "parser.y"
    {
        (yyval.node) = (yyvsp[-1].node);

        if((yyvsp[0].node) != nullptr)
        {
            (yyval.node)->addChild((yyvsp[0].node));
        }
    }
#line 1329 "parser.tab.c"
    break;

  case 4: /* statement: declaration  */
#line 110 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1337 "parser.tab.c"
    break;

  case 5: /* statement: assignment  */
#line 115 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1345 "parser.tab.c"
    break;

  case 6: /* statement: compound_statement  */
#line 120 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1353 "parser.tab.c"
    break;

  case 7: /* statement: if_statement  */
#line 125 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1361 "parser.tab.c"
    break;

  case 8: /* statement: while_statement  */
#line 130 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1369 "parser.tab.c"
    break;

  case 9: /* statement: for_statement  */
#line 135 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 1377 "parser.tab.c"
    break;

  case 10: /* $@1: %empty  */
#line 144 "parser.y"
    {
        symbolTable.enterScope();
        cout << "Entered new scope" << endl;
    }
#line 1386 "parser.tab.c"
    break;

  case 11: /* compound_statement: '{' $@1 program '}'  */
#line 153 "parser.y"
    {
        symbolTable.printCurrentScope();
        symbolTable.exitScope();
        cout << "Exited scope" << endl;

        ParseTreeNode* node = new ParseTreeNode("compound_statement");

        node->addChild((yyvsp[-1].node));

        (yyval.node) = node;
    }
#line 1402 "parser.tab.c"
    break;

  case 12: /* if_statement: IF '(' expression ')' compound_statement ELSE if_statement  */
#line 169 "parser.y"
    {
        if(strcmp((yyvsp[-4].expr)->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_else_if_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild((yyvsp[-4].expr)->node);
        node->addChild((yyvsp[-2].node));

        node->addChild(new ParseTreeNode("ELSE"));
        node->addChild((yyvsp[0].node));

        (yyval.node) = node;
    }
#line 1426 "parser.tab.c"
    break;

  case 13: /* if_statement: IF '(' expression ')' compound_statement ELSE compound_statement  */
#line 190 "parser.y"
    {
        if(strcmp((yyvsp[-4].expr)->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_else_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild((yyvsp[-4].expr)->node);
        node->addChild((yyvsp[-2].node));

        node->addChild(new ParseTreeNode("ELSE"));
        node->addChild((yyvsp[0].node));

        (yyval.node) = node;
    }
#line 1450 "parser.tab.c"
    break;

  case 14: /* if_statement: IF '(' expression ')' compound_statement  */
#line 211 "parser.y"
    {
        if(strcmp((yyvsp[-2].expr)->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].node));

        (yyval.node) = node;
    }
#line 1471 "parser.tab.c"
    break;

  case 15: /* while_statement: WHILE '(' expression ')' compound_statement  */
#line 232 "parser.y"
    {
        if(strcmp((yyvsp[-2].expr)->type, "bool") != 0)
        {
            cout << "Semantic Error: While condition must be boolean" << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("while_statement");

        node->addChild(new ParseTreeNode("WHILE"));
        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].node));

        (yyval.node) = node;
    }
#line 1491 "parser.tab.c"
    break;

  case 16: /* for_statement: FOR '(' for_assignment ';' expression ';' for_assignment ')' compound_statement  */
#line 251 "parser.y"
    {
        ParseTreeNode* node =
            new ParseTreeNode("for_statement");

        node->addChild(new ParseTreeNode("FOR"));
        node->addChild((yyvsp[-6].node));
        node->addChild((yyvsp[-4].expr)->node);
        node->addChild((yyvsp[-2].node));
        node->addChild((yyvsp[0].node));

        (yyval.node) = node;
    }
#line 1508 "parser.tab.c"
    break;

  case 17: /* declaration: INT ID ';'  */
#line 267 "parser.y"
    {
        if(symbolTable.insert((yyvsp[-1].text), "int", "VARIABLE"))
        {
            cout << "Inserted: " << (yyvsp[-1].text) << endl;
        }
        else
        {
            cout << "Semantic Error: "
                 << (yyvsp[-1].text)
                 << " already declared"
                 << endl;
        }

        ParseTreeNode* node = new ParseTreeNode("declaration");

        node->addChild(new ParseTreeNode("INT"));
        node->addChild(new ParseTreeNode((yyvsp[-1].text)));

        (yyval.node) = node;
    }
#line 1533 "parser.tab.c"
    break;

  case 18: /* declaration: FLOAT ID ';'  */
#line 291 "parser.y"
    {
        if(symbolTable.insert((yyvsp[-1].text), "float", "VARIABLE"))
        {
            cout << "Inserted: " << (yyvsp[-1].text) << endl;
        }
        else
        {
            cout << "Semantic Error: "
                 << (yyvsp[-1].text)
                 << " already declared"
                 << endl;
        }

        ParseTreeNode* node = new ParseTreeNode("declaration");

        node->addChild(new ParseTreeNode("FLOAT"));
        node->addChild(new ParseTreeNode((yyvsp[-1].text)));

        (yyval.node) = node;
    }
#line 1558 "parser.tab.c"
    break;

  case 19: /* declaration: INT ID '=' INT_NUMBER ';'  */
#line 316 "parser.y"
{
    if(symbolTable.insert((yyvsp[-3].text), "int", "VARIABLE"))
    {
        cout << "Inserted: " << (yyvsp[-3].text) << endl;
    }
    else
    {
        cout << "Semantic Error: "
             << (yyvsp[-3].text)
             << " already declared"
             << endl;
    }

    ParseTreeNode* node = new ParseTreeNode("declaration");

    node->addChild(new ParseTreeNode("INT"));
    node->addChild(new ParseTreeNode((yyvsp[-3].text)));
    node->addChild(new ParseTreeNode("="));

    ParseTreeNode* value = new ParseTreeNode("INT_NUMBER");
    value->addChild(new ParseTreeNode(to_string((yyvsp[-1].ival))));

    node->addChild(value);

    (yyval.node) = node;
}
#line 1589 "parser.tab.c"
    break;

  case 20: /* declaration: FLOAT ID '=' FLOAT_NUMBER ';'  */
#line 346 "parser.y"
{
    if(symbolTable.insert((yyvsp[-3].text), "float", "VARIABLE"))
    {
        cout << "Inserted: " << (yyvsp[-3].text) << endl;
    }
    else
    {
        cout << "Semantic Error: "
             << (yyvsp[-3].text)
             << " already declared"
             << endl;
    }

    ParseTreeNode* node = new ParseTreeNode("declaration");

    node->addChild(new ParseTreeNode("FLOAT"));
    node->addChild(new ParseTreeNode((yyvsp[-3].text)));
    node->addChild(new ParseTreeNode("="));

    ParseTreeNode* value = new ParseTreeNode("FLOAT_NUMBER");
    value->addChild(new ParseTreeNode(to_string((yyvsp[-1].fval))));

    node->addChild(value);

    (yyval.node) = node;
}
#line 1620 "parser.tab.c"
    break;

  case 21: /* assignment: ID '=' expression ';'  */
#line 376 "parser.y"
    {
        SymbolInfo *symbol = symbolTable.lookup((yyvsp[-3].text));

        if(symbol == nullptr)
        {
            cout << "Semantic Error: "
                 << (yyvsp[-3].text)
                 << " is not declared"
                 << endl;
        }
        else if(strcmp(symbol->getType().c_str(), (yyvsp[-1].expr)->type) != 0)
        {
            cout << "Semantic Error: Type mismatch in assignment of "
                 << (yyvsp[-3].text)
                 << endl;
        }
        else
        {
            cout << "Assignment Parsed Successfully" << endl;
        }


        ParseTreeNode* node =
            new ParseTreeNode("assignment");

        node->addChild(new ParseTreeNode((yyvsp[-3].text)));
        node->addChild(new ParseTreeNode("="));

        node->addChild((yyvsp[-1].expr)->node);

        (yyval.node) = node;
    }
#line 1657 "parser.tab.c"
    break;

  case 22: /* for_assignment: ID '=' expression  */
#line 413 "parser.y"
    {
        ParseTreeNode* node =
            new ParseTreeNode("assignment");

        node->addChild(new ParseTreeNode((yyvsp[-2].text)));
        node->addChild(new ParseTreeNode("="));
        node->addChild((yyvsp[0].expr)->node);

        (yyval.node) = node;
    }
#line 1672 "parser.tab.c"
    break;

  case 23: /* expression: expression '+' expression  */
#line 429 "parser.y"
    {

        ExprInfo* result = new ExprInfo();

        if(strcmp((yyvsp[-2].expr)->type, "float") == 0 ||
           strcmp((yyvsp[0].expr)->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("+");

        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1698 "parser.tab.c"
    break;

  case 24: /* expression: expression '-' expression  */
#line 455 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        if(strcmp((yyvsp[-2].expr)->type, "float") == 0 ||
           strcmp((yyvsp[0].expr)->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("-");

        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1723 "parser.tab.c"
    break;

  case 25: /* expression: expression '*' expression  */
#line 480 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        if(strcmp((yyvsp[-2].expr)->type, "float") == 0 ||
           strcmp((yyvsp[0].expr)->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("*");

        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1748 "parser.tab.c"
    break;

  case 26: /* expression: expression '/' expression  */
#line 505 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    if(strcmp((yyvsp[-2].expr)->type, "float") == 0 ||
       strcmp((yyvsp[0].expr)->type, "float") == 0)
    {
        result->type = strdup("float");
    }
    else
    {
        result->type = strdup("int");
    }


    ParseTreeNode* node =
        new ParseTreeNode("/");

    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1777 "parser.tab.c"
    break;

  case 27: /* expression: expression LT expression  */
#line 534 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("<");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1795 "parser.tab.c"
    break;

  case 28: /* expression: expression GT expression  */
#line 549 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode(">");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1813 "parser.tab.c"
    break;

  case 29: /* expression: expression LE expression  */
#line 564 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("<=");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1831 "parser.tab.c"
    break;

  case 30: /* expression: expression GE expression  */
#line 579 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode(">=");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1849 "parser.tab.c"
    break;

  case 31: /* expression: expression EQ expression  */
#line 594 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("==");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1867 "parser.tab.c"
    break;

  case 32: /* expression: expression NEQ expression  */
#line 609 "parser.y"
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("!=");
    node->addChild((yyvsp[-2].expr)->node);
    node->addChild((yyvsp[0].expr)->node);

    result->node = node;

    (yyval.expr) = result;
}
#line 1885 "parser.tab.c"
    break;

  case 33: /* expression: expression AND expression  */
#line 626 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("&&");

        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1905 "parser.tab.c"
    break;

  case 34: /* expression: expression OR expression  */
#line 646 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("||");

        node->addChild((yyvsp[-2].expr)->node);
        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1925 "parser.tab.c"
    break;

  case 35: /* expression: NOT expression  */
#line 666 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("!");

        node->addChild((yyvsp[0].expr)->node);

        result->node = node;

        (yyval.expr) = result;
    }
#line 1944 "parser.tab.c"
    break;

  case 36: /* expression: INT_NUMBER  */
#line 685 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("int");

        ParseTreeNode* node =
            new ParseTreeNode("INT_NUMBER");

        node->addChild(
            new ParseTreeNode(to_string((yyvsp[0].ival)))
        );

        result->node = node;

        (yyval.expr) = result;
    }
#line 1965 "parser.tab.c"
    break;

  case 37: /* expression: FLOAT_NUMBER  */
#line 706 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("float");

        ParseTreeNode* node =
            new ParseTreeNode("FLOAT_NUMBER");

        node->addChild(
            new ParseTreeNode(to_string((yyvsp[0].fval)))
        );

        result->node = node;

        (yyval.expr) = result;
    }
#line 1986 "parser.tab.c"
    break;

  case 38: /* expression: ID  */
#line 727 "parser.y"
    {
        ExprInfo* result = new ExprInfo();

        SymbolInfo *symbol = symbolTable.lookup((yyvsp[0].text));

        if(symbol != nullptr)
            result->type = strdup(symbol->getType().c_str());
        else
            result->type = strdup("unknown");


        ParseTreeNode* node =
            new ParseTreeNode("ID");

        node->addChild(
            new ParseTreeNode((yyvsp[0].text))
        );


        result->node = node;

        (yyval.expr) = result;
    }
#line 2014 "parser.tab.c"
    break;

  case 39: /* expression: '(' expression ')'  */
#line 755 "parser.y"
    {
        (yyval.expr) = (yyvsp[-1].expr);
    }
#line 2022 "parser.tab.c"
    break;


#line 2026 "parser.tab.c"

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
  *++yylsp = yyloc;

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

  yyerror_range[1] = yylloc;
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
                      yytoken, &yylval, &yylloc);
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

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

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
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 762 "parser.y"



void yyerror(const char *s)
{
    cout << "Syntax Error at Line "
         << yylloc.first_line
         << ": "
         << s
         << endl;
}


int main()
{
    cout << "Enter code:" << endl;
    yyparse();
    cout << "Parsing Complete" << endl;

    if(root != nullptr) {
        cout << "\nParse Tree:" << endl;
        root->print();

        // Assignment 4 Generator & Optimizer call
        cout << "\n[Assignment 4] Generating Raw 8086 Assembly..." << endl;
        CodeGenerator codeGen("code_raw.asm");
        codeGen.generateCode(root);

        cout << "[Assignment 4] Applying Peephole Optimization..." << endl;
        PeepholeOptimizer::optimize("code_raw.asm", "code_optimized.asm");

        cout << "[Assignment 4] Complete! Output saved to code_optimized.asm" << endl;
    }
    return 0;
}
