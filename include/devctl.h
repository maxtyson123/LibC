/**
 * @file devctl.h
 * @brief Device control
 *
 * @date 13 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_DEVCTL_H
#define LIBC_DEVCTL_H

#include <libc_common.h>
#include <sys/types.h>

CPP_START

int posix_devctl(int, int, void* restrict, size_t, int* restrict);

CPP_END

#endif //LIBC_DEVCTL_H
