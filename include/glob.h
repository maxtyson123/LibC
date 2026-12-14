/**
 * @file glob.h
 * @brief Pathname pattern-matching types
 *
 * @date 14 December 2026
 * @author Max Tyson
 */
#ifndef LIBC_GLOB_H
#define LIBC_GLOB_H

#include <libc_common.h>
#include <stddef.h>

CPP_START

/**
 * @struct Glob
 * @brief Information about pathnames matched by glob()
 *
 * @typedef glob_t
 * @brief Alais for the Glob struct
 */
typedef struct Glob {

    size_t      gl_pathc;  ///< Count of paths matched by pattern
    char**      gl_pathv;  ///< Pointer to a list of matched pathnames
    size_t      gl_offs;   ///< Slots to reserve at the beginning of gl_pathv

} glob_t;

#define GLOB_APPEND     (1 << 0)    ///< Append generated pathnames to those previously obtained
#define GLOB_DOOFFS     (1 << 1)    ///< Specify how many null pointers to add to the beginning of gl_pathv
#define GLOB_ERR        (1 << 2)    ///< Cause glob() to return on error
#define GLOB_MARK       (1 << 3)    ///< Each pathname that is a directory that matches pattern has a <slash> appended
#define GLOB_NOCHECK    (1 << 4)    ///< If pattern does not match any pathname, then return a list consisting of only pattern
#define GLOB_NOESCAPE   (1 << 5)    ///< Disable backslash escaping
#define GLOB_NOSORT     (1 << 6)    ///< Do not sort the pathnames returned

#define GLOB_ABORTED    1           ///< The scan was stopped because GLOB_ERR was set or (*errfunc)() returned non-zero
#define GLOB_NOMATCH    2           ///< The pattern does not match any existing pathname, and GLOB_NOCHECK was not set in flags
#define GLOB_NOSPACE    3           ///< An attempt to allocate memory failed

int  glob(const char* restrict, int, int(*)(const char*, int), glob_t* restrict);
void globfree(glob_t*);

CPP_END

#endif //LIBC_GLOB_H
