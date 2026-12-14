/**
 * @file ftw.h
 * @brief File tree traversal
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_FTW_H
#define LIBC_FTW_H

#include <libc_common.h>
#include <sys/stat.h>

CPP_START

/**
 * @struct FileTreeWalk
 * @brief Information passed to an nftw() callback about the current file tree entry
 *
 * @typedef FTW
 * @brief Alais for the FileTreeWalk struct
 */
typedef struct FileTreeWalk {

    int  base;      ///< Offset of the base filename in the pathname passed to the callback function
    int  level;     ///< Depth of the current object relative to the starting path (0 for the starting path)

} FTW;

#define FTW_F       1   ///< Non-directory file.
#define FTW_D       2   ///< Directory.
#define FTW_DNR     3   ///< Directory without read permission.
#define FTW_DP      4   ///< Directory with subdirectories visited.
#define FTW_NS      5   ///< Unknown type; stat() failed.
#define FTW_SL      6   ///< Symbolic link.
#define FTW_SLN     7   ///< Symbolic link that names a nonexistent file.

#define FTW_PHYS    (1 << 1)    ///< Physical walk, does not follow symbolic links. Otherwise, nftw() follows links but does not walk down any path that crosses itself
#define FTW_MOUNT   (1 << 2)    ///< The walk only reports files that have the same device ID as the starting directory and does not descend below directories that have a different device ID than the starting directory
#define FTW_XDEV    (1 << 3)    ///< The walk does not descend below directories that have a different device ID than the starting directory
#define FTW_DEPTH   (1 << 4)    ///< All subdirectories are visited before the directory itself
#define FTW_CHDIR   (1 << 5)    ///< The walk changes to each directory before reading it

int nftw(const char*, int (*)(const char*, const struct stat*, int, struct FTW *), int, int);

CPP_END

#endif //LIBC_FTW_H
