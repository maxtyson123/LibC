/**
 * @file poll.h
 * @brief Definitions for the poll() function
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_POLL_H
#define LIBC_POLL_H

#include <libc_common.h>
#include <signal.h>
#include <time.h>

CPP_START

/**
 * @struct pollfd
 * @brief Descriptor and event flags for poll()
 *
 * @typedef pollfd_t
 * @brief Alias for pollfd.
 */
typedef struct pollfd {

    int     fd;         ///< The following descriptor being polled
    short   events;     ///< The input event flags
    short   revents;    ///< The output event flags

} pollfd_t;

typedef unsigned long nfds_t;   ///< An unsigned integer type used for the number of file descriptors

#define POLLIN      (1 << 0)    ///< Data other than high-priority data may be read without blocking
#define POLLRDNORM  (1 << 1)    ///< Normal data may be read without blocking
#define POLLRDBAND  (1 << 2)    ///< Priority data may be read without blocking
#define POLLPRI     (1 << 3)    ///< High priority data may be read without blocking
#define POLLOUT     (1 << 4)    ///< Normal data may be written without blocking
#define POLLWRNORM  (1 << 5)    ///< Equivalent to POLLOUT
#define POLLWRBAND  (1 << 6)    ///< Priority data may be written
#define POLLERR     (1 << 7)    ///< An error has occurred (revents only)
#define POLLHUP     (1 << 8)    ///< Device has been disconnected (revents only)
#define POLLNVAL    (1 << 9)    ///< Invalid fd member (revents only)

int   poll(struct pollfd[], nfds_t, int);
int   ppoll(struct pollfd[], nfds_t, const struct timespec* restrict, const sigset_t* restrict);

CPP_END

#endif //LIBC_POLL_H
