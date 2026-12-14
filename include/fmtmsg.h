/**
 * @file fmtmsg.h
 * @brief Message display structures
 *
 * @date 14 December 2026
 * @author Max Tyson
 */
#ifndef LIBC_FMTMSG_H
#define LIBC_FMTMSG_H

#include <libc_common.h>

CPP_START

#define MM_HARD     1               ///< Source of the condition is hardware
#define MM_SOFT     2               ///< Source of the condition is software
#define MM_FIRM     3               ///< Source of the condition is firmware
#define MM_APPL     4               ///< Condition detected by application
#define MM_UTIL     5               ///< Condition detected by utility
#define MM_OPSYS    6               ///< Condition detected by operating system
#define MM_RECOVER  7               ///< Recoverable error
#define MM_NRECOV   8               ///< Non-recoverable error
#define MM_HALT     9               ///< Error causing application to halt
#define MM_ERROR    10              ///< Application has encountered a non-fatal fault
#define MM_WARNING  11              ///< Application has detected unusual non-error condition
#define MM_INFO     12              ///< Informative message
#define MM_NOSEV    13              ///< No severity level provided for the message
#define MM_PRINT    14              ///< Display message on standard error
#define MM_CONSOLE  15              ///< Display message on system console

#define MM_NULLLBL  ((char *)0)     ///< Null label argument
#define MM_NULLSEV  0               ///< Null severity argument
#define MM_NULLMC   0L              ///< Null classification argument
#define MM_NULLTXT  ((char *)0)     ///< Null text argument
#define MM_NULLACT  ((char *)0)     ///< Null action argument
#define MM_NULLTAG  ((char *)0)     ///< Null tag argument

#define MM_OK       0               ///< The function succeeded
#define MM_NOTOK    1               ///< The function failed completely
#define MM_NOMSG    2               ///< The function was unable to generate a message on standard error, but otherwise succeeded
#define MM_NOCON    3               ///< The function was unable to generate a console message, but otherwise succeeded

int fmtmsg(long, const char*, int, const char*, const char*, const char*);

CPP_END

#endif //LIBC_FMTMSG_H
