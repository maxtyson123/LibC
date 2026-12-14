/**
 * @file nl_types.h
 * @brief Data types for message catalogs and language information
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_NL_TYPES_H
#define LIBC_NL_TYPES_H

#include <libc_common.h>

CPP_START

typedef struct __nl_catd* nl_catd;  ///< Identifies a message catalog descriptor.
typedef int               nl_item;  ///< Identifies items of langinfo data.

#define NL_SETD        1    ///< Default message set identifier when no $set directive is given.
#define NL_CAT_LOCALE  1    ///< Select catalog using LC_MESSAGES rather than LANG.

int         catclose(nl_catd);
char*       catgets(nl_catd, int, int, const char*);
nl_catd     catopen(const char*, int);

CPP_END

#endif //LIBC_NL_TYPES_H
