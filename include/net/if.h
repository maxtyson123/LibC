/**
 * @file if.h
 * @brief Sockets local interfaces
 *
 * @date 19 December 2026
 * @author Max Tyson
 */


#ifndef LIBC_NET_IF_H
#define LIBC_NET_IF_H

#include <libc_common.h>

CPP_START

/**
 * @struct if_nameindex
 * @brief The attributes of a message queue
 *
 * @typedef if_nameindex_t
 * @brief Alais for if_nameindex
 */
typedef struct if_nameindex {

    unsigned    if_index;   ///< Numeric index of the interface
    char*       if_name;    ///< Null-terminated name of the interface

} if_nameindex_t;

#define IF_NAMESIZE 16      ///< Length of a buffer containing an interface name, including the terminating null byte

void                    if_freenameindex(struct if_nameindex*);
char*                   if_indextoname(unsigned, char*);
struct if_nameindex*    if_nameindex(void);
unsigned                if_nametoindex(const char*);

CPP_END

#endif //LIBC_NET_IF_H
