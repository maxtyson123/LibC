/**
 * @file grp.h
 * @brief Group structure
 *
 * @date 14 December 2026
 * @author Max Tyson
 */
#ifndef LIBC_GRP_H
#define LIBC_GRP_H

#include <libc_common.h>
#include <sys/types.h>
#include <sys/types.h>

CPP_START

/**
 * @struct Group
 * @brief Info about a group
 *
 * @typedef group
 * @brief Alais for the Group struct
 */
typedef struct Group {

    char*   gr_name;    ///< The name of the group
    gid_t   gr_gid;     ///<  Numerical group ID
    char**  gr_mem;     ///<  Pointer to a null-terminated array of character pointers to member names

} group;

void            endgrent(void);
struct group*   getgrent(void);
struct group*   getgrgid(gid_t);
int             getgrgid_r(gid_t, struct group*, char*, size_t, struct group**);
struct group*   getgrnam(const char*);
int             getgrnam_r(const char*, struct group*, char*, size_t , struct group**);
void            setgrent(void);

CPP_END

#endif //LIBC_GRP_H
