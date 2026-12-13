/**
 * @file dirent.h
 * @brief Format of directory entries
 *
 * @date 13 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_DIRENT_H
#define LIBC_DIRENT_H

#include <libc_common.h>
#include <sys/types.h>

CPP_START

/// Directory stream type representing an open directory
typedef struct DIR DIR;

/**
 * @struct dirent
 * @brief Directory entry
 *
 * @typedef dirent_t
 * @brief Alais for the dirent struct
 */
typedef struct dirent {

    ino_t  d_ino;       ///< File serial number
    char   d_name[];    ///<  Filename string of entry

} dirent_t;

/**
 * @struct posix_dent
 * @brief Posix standard directory entry
 *
 * @typedef posix_dent_t
 * @brief Alais for the posix_dent struct
 */
typedef struct posix_dent {

    ino_t          d_ino;      ///< File serial number
    reclen_t       d_reclen;   ///< Length of this entry, including trailing padding if necessary. See posix_getdents()
    unsigned char  d_type;     ///<  File type or unknown-file-type indication
    char           d_name[];   ///< Filename string of this entry

} posix_dent_t;


#define DT_UNKNOWN  0   ///< Unknown file type
#define DT_FIFO     1   ///< FIFO special
#define DT_CHR      2   ///< Character special
#define DT_DIR      3   ///< Directory
#define DT_BLK      4   ///< Block special
#define DT_REG      5   ///< Regular
#define DT_LNK      6   ///< Symbolic link
#define DT_SOCK     7   ///< Socket
#define DT_MQ       8   ///< Message queue
#define DT_SEM      9   ///< Semaphore
#define DT_SHM      10   ///< Shared memory object
#define DT_TMO      11   ///< Typed memory object

int             alphasort(const struct dirent**, const struct dirent**);
int             closedir(DIR*);
int             dirfd(DIR*);
DIR*            fdopendir(int);
DIR*            opendir(const char*);
ssize_t         posix_getdents(int, void*, size_t, int);
struct dirent*  readdir(DIR*);
int             readdir_r(DIR* restrict, struct dirent* restrict, struct dirent** restrict);
void            rewinddir(DIR*);
int             scandir(const char*, struct dirent ***,
                        int (*)(const struct dirent *),
                        int (*)(const struct dirent **,
                        const struct dirent **));
void           seekdir(DIR*, long);
long           telldir(DIR*);

CPP_END

#endif //LIBC_DIRENT_H
