/**
 * @file pwd.h
 * @brief Password structure
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_PWD_H
#define LIBC_PWD_H

#include <libc_common.h>
#include <sys/types.h>

CPP_START

/**
 * @struct passwd
 * @brief Password database entry
 *
 * @typedef passwd_t
 * @brief Alias for passwd
 */
typedef struct passwd {

    char*   pw_name;    ///< User's login name
    uid_t   pw_uid;     ///< Numerical user ID
    gid_t   pw_gid;     ///< Numerical group ID
    char*   pw_dir;     ///< Initial working directory
    char*   pw_shell;   ///< Program to use as shell

} passwd_t;

void            endpwent(void);
struct passwd*  getpwent(void);
struct passwd*  getpwnam(const char*);
int             getpwnam_r(const char*, struct passwd*, char*, size_t, struct passwd**);
struct passwd*  getpwuid(uid_t);
int             getpwuid_r(uid_t, struct passwd*, char*, size_t, struct passwd**);
void            setpwent(void);

CPP_END

#endif //LIBC_PWD_H
