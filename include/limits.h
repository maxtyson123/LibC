/**
 * @file limits.h
 * @brief Implementation-defined constants
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_LIMITS_H
#define LIBC_LIMITS_H

#include <libc_common.h>

CPP_START

#define AIO_LISTIO_MAX                    _POSIX_AIO_LISTIO_MAX             ///< Maximum number of I/O operations in a single list I/O call supported by the implementation
#define AIO_MAX                           _POSIX_AIO_MAX                    ///< Maximum number of outstanding asynchronous I/O operations supported by the implementation
#define AIO_PRIO_DELTA_MAX                0                                 ///< The maximum amount by which a process can decrease its asynchronous I/O priority level from its own scheduling priority
#define ARG_MAX                           _POSIX_ARG_MAX                    ///< Maximum length of argument to the exec functions including environment data
#define ATEXIT_MAX                        32                                ///< Maximum number of functions that can be registered with atexit() or at_quick_exit() The limit shall apply independently to each function
#define CHILD_MAX                         _POSIX_CHILD_MAX                  ///< Maximum number of simultaneous processes per real user ID
#define DELAYTIMER_MAX                    _POSIX_DELAYTIMER_MAX             ///< Maximum number of timer expiration overruns
#define HOST_NAME_MAX                     _POSIX_HOST_NAME_MAX              ///< Maximum length of a host name (not including the terminating null) as returned from the gethostname() function
#define IOV_MAX                           _XOPEN_IOV_MAX                    ///< Maximum number of iovec structures that one process has available for use with readv() or writev()
#define LOGIN_NAME_MAX                    _POSIX_LOGIN_NAME_MAX             ///< Maximum length of a login name
#define MQ_OPEN_MAX                       _POSIX_MQ_OPEN_MAX                ///< The maximum number of open message queue descriptors a process may hold
#define MQ_PRIO_MAX                       _POSIX_MQ_PRIO_MAX                ///< The maximum number of message priorities supported by the implementation
#define OPEN_MAX                          _POSIX_OPEN_MAX                   ///< A value one greater than the maximum value that the system may assign to a newly-created file descriptor
#define PAGESIZE                          4096                              ///< Size in bytes of a page
#define PAGE_SIZE                         PAGESIZE                          ///< Equivalent to {PAGESIZE} If either {PAGESIZE} or {PAGE_SIZE} is defined, the other is defined with the same value
#define PTHREAD_DESTRUCTOR_ITERATIONS     _POSIX_THREAD_DESTRUCTOR_ITERATIONS ///< Maximum number of attempts made to destroy a thread's thread-specific data values on thread exit
#define PTHREAD_KEYS_MAX                  _POSIX_THREAD_KEYS_MAX            ///< Maximum number of data keys that can be created by a process
#define PTHREAD_STACK_MIN                 16384                             ///< Minimum size in bytes of thread stack storage
#define PTHREAD_THREADS_MAX               _POSIX_THREAD_THREADS_MAX         ///< Maximum number of threads that can be created per process
#define RTSIG_MAX                         _POSIX_RTSIG_MAX                  ///< Maximum number of realtime signals reserved for application use in this implementation
#define SEM_NSEMS_MAX                     _POSIX_SEM_NSEMS_MAX              ///< Maximum number of semaphores that a process may have
#define SEM_VALUE_MAX                     _POSIX_SEM_VALUE_MAX              ///< Maximum value a semaphore may have
#define SIGQUEUE_MAX                      _POSIX_SIGQUEUE_MAX               ///< Maximum number of queued signals that a process may send and have pending at the receiver(s) at any time
#define SS_REPL_MAX                       _POSIX_SS_REPL_MAX                ///< The maximum number of replenishment operations that may be simultaneously pending for a particular sporadic server scheduler
#define STREAM_MAX                        _POSIX_STREAM_MAX                 ///< Maximum number of streams that one process can have open at one time If defined, it has the same value as {FOPEN_MAX}
#define SYMLOOP_MAX                       _POSIX_SYMLOOP_MAX                ///< Maximum number of symbolic links that can be reliably traversed in the resolution of a pathname in the absence of a loop
#define TIMER_MAX                         _POSIX_TIMER_MAX                  ///< Maximum number of timers per process supported by the implementation
#define TTY_NAME_MAX                      _POSIX_TTY_NAME_MAX               ///< Maximum length of terminal device name
#define TZNAME_MAX                        _POSIX_TZNAME_MAX                 ///< Maximum number of bytes supported for the name of a timezone (not of the TZ variable)

#define FILESIZEBITS                      64                                ///< Minimum number of bits needed to represent, as a signed integer value, the maximum size of a regular file allowed in the specified directory
#define LINK_MAX                          _POSIX_LINK_MAX                   ///< Maximum number of links to a single file
#define MAX_CANON                         _POSIX_MAX_CANON                  ///< Maximum number of bytes in a terminal canonical input line
#define MAX_INPUT                         _POSIX_MAX_INPUT                  ///< Maximum number of bytes for which space is available in a terminal input queue; therefore, the maximum number of bytes a conforming application may require to be typed as input before reading them
#define NAME_MAX                          _XOPEN_NAME_MAX                   ///< Maximum number of bytes in a filename (not including the terminating null of a filename string)
#define PATH_MAX                          _XOPEN_PATH_MAX                   ///< Maximum number of bytes the implementation stores as a pathname in a user-supplied buffer of unspecified size, including the terminating null character Minimum number the implementation shall accept as the maximum number of bytes in a pathname
#define PIPE_BUF                          _POSIX_PIPE_BUF                   ///< Maximum number of bytes that is guaranteed to be atomic when writing to a pipe
#define POSIX_ALLOC_SIZE_MIN              PAGESIZE                          ///< Minimum number of bytes of storage actually allocated for any portion of a file
#define POSIX_REC_INCR_XFER_SIZE          PAGESIZE                          ///< Recommended increment for file transfer sizes between the {POSIX_REC_MIN_XFER_SIZE} and {POSIX_REC_MAX_XFER_SIZE} values
#define POSIX_REC_MAX_XFER_SIZE           PAGESIZE                          ///< Maximum recommended file transfer size
#define POSIX_REC_MIN_XFER_SIZE           PAGESIZE                          ///< Minimum recommended file transfer size
#define POSIX_REC_XFER_ALIGN              PAGESIZE                          ///< Recommended file transfer buffer alignment
#define SYMLINK_MAX                       _POSIX_SYMLINK_MAX                ///< Maximum number of bytes in a symbolic link
#define TEXTDOMAIN_MAX                    (_XOPEN_NAME_MAX - 3)             ///< Maximum length of a text domain name, not including the terminating null byte

#define BC_BASE_MAX                       _POSIX2_BC_BASE_MAX               ///< Maximum obase values allowed by the bc utility
#define BC_DIM_MAX                        _POSIX2_BC_DIM_MAX                ///< Maximum number of elements permitted in an array by the bc utility
#define BC_SCALE_MAX                      _POSIX2_BC_SCALE_MAX              ///< Maximum scale value allowed by the bc utility
#define BC_STRING_MAX                     _POSIX2_BC_STRING_MAX             ///< Maximum length of a string constant accepted by the bc utility
#define CHARCLASS_NAME_MAX                _POSIX2_CHARCLASS_NAME_MAX        ///< Maximum number of bytes in a character class name
#define COLL_WEIGHTS_MAX                  _POSIX2_COLL_WEIGHTS_MAX          ///< Maximum number of weights that can be assigned to an entry of the LC_COLLATE order keyword in the locale definition file
#define EXPR_NEST_MAX                     _POSIX2_EXPR_NEST_MAX             ///< Maximum number of expressions that can be nested within parentheses by the expr utility
#define LINE_MAX                          _POSIX2_LINE_MAX                  ///< Unless otherwise noted, the maximum length, in bytes, of a utility's input line (either standard input or another file), when the utility is described as processing text files The length includes room for the trailing <newline>
#define NGROUPS_MAX                       _POSIX_NGROUPS_MAX                ///< Maximum number of simultaneous supplementary group IDs per process
#define RE_DUP_MAX                        _POSIX_RE_DUP_MAX                 ///< Maximum number of repeated occurrences of a BRE or ERE interval expression

#define _POSIX_CLOCKRES_MIN               20000000                          ///< The resolution of the CLOCK_REALTIME and CLOCK_MONOTONIC clocks, in nanoseconds

#define _POSIX_AIO_LISTIO_MAX             2                                 ///< The number of I/O operations that can be specified in a list I/O call
#define _POSIX_AIO_MAX                    1                                 ///< The number of outstanding asynchronous I/O operations
#define _POSIX_ARG_MAX                    4096                              ///< Maximum length of argument to the exec functions including environment data
#define _POSIX_CHILD_MAX                  25                                ///< Maximum number of simultaneous processes per real user ID
#define _POSIX_DELAYTIMER_MAX             32                                ///< The number of timer expiration overruns
#define _POSIX_HOST_NAME_MAX              255                               ///< Maximum length of a host name (not including the terminating null) as returned from the gethostname() function
#define _POSIX_LINK_MAX                   8                                 ///< Maximum number of links to a single file
#define _POSIX_LOGIN_NAME_MAX             9                                 ///< The size of the storage required for a login name, in bytes (including the terminating null)
#define _POSIX_MAX_CANON                  255                               ///< Maximum number of bytes in a terminal canonical input queue
#define _POSIX_MAX_INPUT                  255                               ///< Maximum number of bytes allowed in a terminal input queue
#define _POSIX_MQ_OPEN_MAX                8                                 ///< The number of message queues that can be open for a single process
#define _POSIX_MQ_PRIO_MAX                32                                ///< The maximum number of message priorities supported by the implementation
#define _POSIX_NAME_MAX                   14                                ///< Maximum number of bytes in a filename (not including the terminating null of a filename string)
#define _POSIX_NGROUPS_MAX                8                                 ///< Maximum number of simultaneous supplementary group IDs per process
#define _POSIX_OPEN_MAX                   20                                ///< A value one greater than the maximum value that the system may assign to a newly-created file descriptor
#define _POSIX_PATH_MAX                   256                               ///< Minimum number the implementation shall accept as the maximum number of bytes in a pathname
#define _POSIX_PIPE_BUF                   512                               ///< Maximum number of bytes that is guaranteed to be atomic when writing to a pipe
#define _POSIX_RE_DUP_MAX                 255                               ///< Maximum number of repeated occurrences of a BRE or ERE interval expression
#define _POSIX_RTSIG_MAX                  8                                 ///< The number of realtime signal numbers reserved for application use
#define _POSIX_SEM_NSEMS_MAX              256                               ///< The number of semaphores that a process may have
#define _POSIX_SEM_VALUE_MAX              32767                             ///< The maximum value a semaphore may have
#define _POSIX_SIGQUEUE_MAX               32                                ///< The number of queued signals that a process may send and have pending at the receiver(s) at any time
#define _POSIX_SSIZE_MAX                  32767                             ///< The value that can be stored in an object of type ssize_t
#define _POSIX_SS_REPL_MAX                4                                 ///< The number of replenishment operations that may be simultaneously pending for a particular sporadic server scheduler
#define _POSIX_STREAM_MAX                 8                                 ///< The number of streams that one process can have open at one time
#define _POSIX_SYMLINK_MAX                255                               ///< The number of bytes in a symbolic link
#define _POSIX_SYMLOOP_MAX                8                                 ///< The number of symbolic links that can be traversed in the resolution of a pathname in the absence of a loop
#define _POSIX_THREAD_DESTRUCTOR_ITERATIONS 4                               ///< The number of attempts made to destroy a thread's thread-specific data values on thread exit
#define _POSIX_THREAD_KEYS_MAX            128                               ///< The number of data keys per process
#define _POSIX_THREAD_THREADS_MAX         64                                ///< The number of threads per process
#define _POSIX_TIMER_MAX                  32                                ///< The per-process number of timers
#define _POSIX_TTY_NAME_MAX               9                                 ///< The size of the storage required for a terminal device name, in bytes (including the terminating null)
#define _POSIX_TZNAME_MAX                 6                                 ///< Maximum number of bytes supported for the name of a timezone (not of the TZ variable)
#define _POSIX2_BC_BASE_MAX               99                                ///< Maximum obase values allowed by the bc utility
#define _POSIX2_BC_DIM_MAX                2048                              ///< Maximum number of elements permitted in an array by the bc utility
#define _POSIX2_BC_SCALE_MAX              99                                ///< Maximum scale value allowed by the bc utility
#define _POSIX2_BC_STRING_MAX             1000                              ///< Maximum length of a string constant accepted by the bc utility
#define _POSIX2_CHARCLASS_NAME_MAX        14                                ///< Maximum number of bytes in a character class name
#define _POSIX2_COLL_WEIGHTS_MAX          2                                 ///< Maximum number of weights that can be assigned to an entry of the LC_COLLATE order keyword in the locale definition file
#define _POSIX2_EXPR_NEST_MAX             32                                ///< Maximum number of expressions that can be nested within parentheses by the expr utility
#define _POSIX2_LINE_MAX                  2048                              ///< Unless otherwise noted, the maximum length, in bytes, of a utility's input line (either standard input or another file), when the utility is described as processing text files The length includes room for the trailing <newline>
#define _POSIX2_RE_DUP_MAX                255                               ///< Maximum number of repeated occurrences of a BRE or ERE interval expression
#define _XOPEN_IOV_MAX                    16                                ///< Maximum number of iovec structures that one process has available for use with readv() or writev()
#define _XOPEN_NAME_MAX                   255                               ///< Maximum number of bytes in a filename (not including the terminating null of a filename string)
#define _XOPEN_PATH_MAX                   1024                              ///< Minimum number the implementation shall accept as the maximum number of bytes in a pathname

#define CHAR_BIT                          __CHAR_BIT__                      ///< Number of bits in a type char
#ifdef __CHAR_UNSIGNED__
#define CHAR_MAX                          UCHAR_MAX                         ///< Maximum value for an object of type char
#define CHAR_MIN                          0                                 ///< Minimum value for an object of type char
#else
#define CHAR_MAX                          SCHAR_MAX                         ///< Maximum value for an object of type char
#define CHAR_MIN                          SCHAR_MIN                         ///< Minimum value for an object of type char
#endif
#define INT_MAX                           __INT_MAX__                       ///< Maximum value for an object of type int
#define INT_MIN                           (-__INT_MAX__ - 1)                ///< Minimum value for an object of type int
#define LLONG_MAX                         __LONG_LONG_MAX__                 ///< Maximum value for an object of type long long
#define LLONG_MIN                         (-__LONG_LONG_MAX__ - 1LL)        ///< Minimum value for an object of type long long
#define LONG_BIT                          (__SIZEOF_LONG__ * __CHAR_BIT__)  ///< Number of bits in an object of type long
#define LONG_MAX                          __LONG_MAX__                      ///< Maximum value for an object of type long
#define LONG_MIN                          (-__LONG_MAX__ - 1L)              ///< Minimum value for an object of type long
#define MB_LEN_MAX                        1                                 ///< Maximum number of bytes in a character, for any supported locale
#define SCHAR_MAX                         __SCHAR_MAX__                     ///< Maximum value for an object of type signed char
#define SCHAR_MIN                         (-__SCHAR_MAX__ - 1)              ///< Minimum value for an object of type signed char
#define SHRT_MAX                          __SHRT_MAX__                      ///< Maximum value for an object of type short
#define SHRT_MIN                          (-__SHRT_MAX__ - 1)               ///< Minimum value for an object of type short
#define SSIZE_MAX                         __PTRDIFF_MAX__                   ///< Maximum value for an object of type ssize_t
#define UCHAR_MAX                         (__SCHAR_MAX__ * 2 + 1)           ///< Maximum value for an object of type unsigned char
#define UINT_MAX                          (__INT_MAX__ * 2U + 1U)           ///< Maximum value for an object of type unsigned
#define ULLONG_MAX                        (__LONG_LONG_MAX__ * 2ULL + 1ULL) ///< Maximum value for an object of type unsigned long long
#define ULONG_MAX                         (__LONG_MAX__ * 2UL + 1UL)        ///< Maximum value for an object of type unsigned long
#define USHRT_MAX                         (__SHRT_MAX__ * 2U + 1U)          ///< Maximum value for an object of type unsigned short
#define WORD_BIT                          (__SIZEOF_INT__ * __CHAR_BIT__)   ///< Number of bits in an object of type int

#define GETENTROPY_MAX                    256                               ///< The maximum value of the length argument in calls to the getentropy() function
#define NL_ARGMAX                         9                                 ///< Maximum value of n in conversion specifications using the "%n$" sequence in calls to the printf() and scanf() families of functions
#define NL_LANGMAX                        14                                ///< Maximum number of bytes in a LANG name
#define NL_MSGMAX                         32767                             ///< Maximum message number
#define NL_SETMAX                         255                               ///< Maximum set number
#define NL_TEXTMAX                        _POSIX2_LINE_MAX                  ///< Maximum number of bytes in a message string
#define NSIG_MAX                          64                                ///< Maximum possible return value of sysconf(_SC_NSIG) The value of {NSIG_MAX} shall be no greater than the number of signals that the sigset_t type is capable of representing, ignoring any restrictions imposed by sigfillset() or sigaddset()
#define NZERO                             20                                ///< Default process priority

CPP_END

#endif //LIBC_LIMITS_H
