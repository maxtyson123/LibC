/**
 * @file iconv.h
 * @brief Codeset conversion facility
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_ICONV_H
#define LIBC_ICONV_H

#include <libc_common.h>
#include <sys/types.h>

CPP_START

typedef struct __iconv_t* iconv_t; ///< Identifies the conversion from one codeset to another

size_t  iconv(iconv_t, char** restrict, size_t* restrict, char** restrict, size_t* restrict);
int     iconv_close(iconv_t);
iconv_t iconv_open(const char *, const char *);

CPP_END

#endif //LIBC_ICONV_H
