/**
 * @file search.h
 * @brief Search tables
 *
 * @date 19 December 2026
 * @author Max Tyson
 */


#ifndef LIBC_SEARCH_H
#define LIBC_SEARCH_H

#include <libc_common.h>
#include <sys/types.h>

CPP_START

/**
 * @struct entry
 * @brief Search table entry
 *
 * @typedef ENTRY
 * @brief Alias for struct entry
 */
typedef struct entry {

    char*   key;    ///< Search key string
    void*   data;   ///< Associated entry data pointer

} ENTRY;

/**
 * @enum ACTION
 * @brief Search action for hsearch()
 */
typedef enum {

    FIND,   ///< Search for an existing entry
    ENTER   ///< Insert a new entry if not found

} ACTION;

/**
 * @enum VISIT
 * @brief Tree traversal visit order for twalk()
 */
typedef enum {

    preorder,   ///< Pre-order visit
    postorder,  ///< Post-order visit
    endorder,   ///< End-order visit
    leaf        ///< Leaf node visit

} VISIT;

typedef void posix_tnode;   ///< Alias for void representing a tree nod

int             hcreate(size_t);
void            hdestroy(void);
ENTRY*          hsearch(ENTRY, ACTION);
void            insque(void* , void* );
void*           lfind(const void* , const void* , size_t* , size_t, int (*)(const void* , const void* ));
void*           lsearch(const void* , void* , size_t* , size_t, int (*)(const void* , const void* ));
void            remque(void* );
void*           tdelete(const void* restrict, posix_tnode* *restrict, int(*)(const void* , const void* ));
posix_tnode*    tfind(const void* , posix_tnode* const* , int(*)(const void* , const void* ));
posix_tnode*    tsearch(const void* , posix_tnode**, int(*)(const void* , const void* ));
void            twalk(const posix_tnode* , void (*)(const posix_tnode* , VISIT, int));

CPP_END

#endif //LIBC_SEARCH_H
