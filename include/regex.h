/**
 * @file regex.h
 * @brief Regular expression matching types
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_REGEX_H
#define LIBC_REGEX_H

#include <libc_common.h>
#include <stddef.h>

CPP_START

/**
 * @struct regex_t
 * @brief Compiled regular expression structure
 *
 * @typedef regex_t
 * @brief Alias for regex_t
 */
typedef struct {

    size_t      re_nsub;    ///< Number of parenthesized subexpressions

} regex_t;

typedef long regoff_t;      ///< Signed integer type capable of holding the largest value of ptrdiff_t or ssize_t

/**
 * @struct regmatch_t
 * @brief Subexpression match offsets for regexec()
 *
 * @typedef regmatch_t
 * @brief Alias for regmatch_t
 */
typedef struct {

    regoff_t    rm_so;      ///< Byte offset from start of string to start of substring
    regoff_t    rm_eo;      ///< Byte offset from start of string of the first character after the end of substring

} regmatch_t;

#define REG_EXTENDED    (1 << 0)    ///< Use Extended Regular Expressions
#define REG_ICASE       (1 << 1)    ///< Perform pattern matching in a case-insensitive manner
#define REG_MINIMAL     (1 << 2)    ///< Change default matching behavior to leftmost shortest possible match
#define REG_NOSUB       (1 << 3)    ///< Report only success or fail in regexec()
#define REG_NEWLINE     (1 << 4)    ///< Change the handling of <newline>

#define REG_NOTBOL      (1 << 0)    ///< '^' does not match the beginning of string
#define REG_NOTEOL      (1 << 1)    ///< '$' does not match the end of string

#define REG_NOMATCH     1           ///< regexec() failed to match
#define REG_BADPAT      2           ///< Invalid regular expression
#define REG_ECOLLATE    3           ///< Invalid collating element referenced
#define REG_ECTYPE      4           ///< Invalid character class type referenced
#define REG_EESCAPE     5           ///< Trailing <backslash> character in pattern
#define REG_ESUBREG     6           ///< Number in \digit invalid or in error
#define REG_EBRACK      7           ///< "[]" imbalance
#define REG_EPAREN      8           ///< "\(\)" or "()" imbalance
#define REG_EBRACE      9           ///< "\{\}" imbalance
#define REG_BADBR       10          ///< Content of "\{\}" invalid
#define REG_ERANGE      11          ///< Invalid endpoint in range expression
#define REG_ESPACE      12          ///< Out of memory
#define REG_BADRPT      13          ///< '?', '*', or '+' not preceded by valid regular expression

int    regcomp(regex_t* restrict, const char* restrict, int);
size_t regerror(int, const regex_t* restrict, char* restrict, size_t);
int    regexec(const regex_t* restrict, const char* restrict, size_t, regmatch_t [restrict], int);
void   regfree(regex_t*);

CPP_END

#endif //LIBC_REGEX_H
