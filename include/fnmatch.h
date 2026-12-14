/**
 * @file fnmatch.h
 * @brief Filename-matching types
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_FNMATCH_H
#define LIBC_FNMATCH_H

#include <libc_common.h>

CPP_START

#define FNM_NOMATCH     1               ///< The string does not match the specified pattern
#define FNM_PATHNAME    2               ///< <slash> in string only matches <slash> in pattern
#define FNM_PERIOD      3               ///< Leading <period> in string only matches <period> in pattern
#define FNM_NOESCAPE    4               ///< Disable backslash escaping
#define FNM_CASEFOLD    5               ///< Compare string and pattern in a case-insensitive manner. See 4.1 Case Insensitive Comparisons
#define FNM_IGNORECASE  FNM_CASEFOLD    ///< Equivalent to FNM_CASEFOLD

int fnmatch(const char*, const char*, int);

CPP_END

#endif //LIBC_FNMATCH_H
