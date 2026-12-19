/**
 * @file ndbm.h
 * @brief Definitions for ndbm database operations
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_NDBM_H
#define LIBC_NDBM_H

#include <libc_common.h>
#include <stddef.h>
#include <sys/types.h>

CPP_START

/**
 * @struct NDBMData
 * @brief ndmb byte spam
 *
 * @typedef datum
 * @brief Alais for NDBMData
 */
typedef struct NDBMData {

    void*   dptr;       ///< A pointer to the application's data
    size_t  dsize;      ///< The size of the object pointed to by dptr

} datum;

typedef struct dbm DBM; ///< Opaque database handle type for ndbm operations

#define DBM_INSERT  0   ///< Insertion of new entries only
#define DBM_REPLACE 1   ///< Allow replacing existing entries

int     dbm_clearerr(DBM*);
void    dbm_close(DBM*);
int     dbm_delete(DBM* , datum);
int     dbm_error(DBM*);
datum   dbm_fetch(DBM* , datum);
datum   dbm_firstkey(DBM*);
datum   dbm_nextkey(DBM*);
DBM*    dbm_open(const char* , int, mode_t);
int     dbm_store(DBM* , datum, datum, int);

CPP_END

#endif //LIBC_NDBM_H
