/**
 * @file monetary.h
 * @brief Monetary types
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_MONETARY_H
#define LIBC_MONETARY_H

#include <libc_common.h>
#include <locale.h>
#include <stddef.h>
#include <sys/types.h>

CPP_START

ssize_t  strfmon(char *restrict, size_t, const char *restrict, ...);
ssize_t  strfmon_l(char *restrict, size_t, locale_t, const char *restrict, ...);

CPP_END

#endif //LIBC_MONETARY_H
