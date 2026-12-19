/**
 * @file tcp.h
 * @brief Definitions for the Internet Transmission Control Protocol (TCP)
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_TCP_H
#define LIBC_TCP_H

#include <libc_common.h>

CPP_START

#define TCP_NODELAY 1   ///< Disable Nagle's algorithm to avoid coalescing small TCP segments

CPP_END

#endif //LIBC_TCP_H
