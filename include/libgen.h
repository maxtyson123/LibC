/**
 * @file libgen.h
 * @brief Definitions for pattern matching functions
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_LIBGEN_H
#define LIBC_LIBGEN_H

#include <libc_common.h>

CPP_START

char*   basename(char*);
char*   dirname(char*);

CPP_END

#endif //LIBC_LIBGEN_H
