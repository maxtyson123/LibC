/**
 * @file cpio.h
 * @brief CPIO archive values
 *
 * @date 13 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_CPIO_H
#define LIBC_CPIO_H

#include <libc_common.h>

CPP_START

/// Read by owner
#define C_IRUSR 0000400

/// Write by owner
#define C_IWUSR 0000200

/// Execute by owner
#define C_IXUSR 0000100

/// Read by group
#define C_IRGRP 0000040

/// Write by group
#define C_IWGRP 0000020

/// Execute by group
#define C_IXGRP 0000010

/// Read by others
#define C_IROTH 0000004

/// Write by others
#define C_IWOTH 0000002

/// Execute by others
#define C_IXOTH 0000001

/// Set user ID
#define C_ISUID 0004000

/// Set group ID
#define C_ISGID 0002000

/// On directories, restricted deletion flag
#define C_ISVTX 0001000

/// Directory
#define C_ISDIR 0040000

/// FIFO
#define C_ISFIFO 0010000

/// Regular file
#define C_ISREG 0100000

/// Block special
#define C_ISBLK 0060000

/// Character special
#define C_ISCHR 0020000

/// Reserved
#define C_ISCTG 0110000

/// Symbolic link
#define C_ISLNK 0120000

/// Socket
#define C_ISSOCK 0140000

/// Magic
#define MAGIC    "070707"

CPP_END

#endif //LIBC_CPIO_H
