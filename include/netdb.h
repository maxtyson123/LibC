/**
 * @file netdb.h
 * @brief Definitions for network database operations
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_NETDB_H
#define LIBC_NETDB_H

#include <libc_common.h>
#include <inttypes.h>
#include <sys/socket.h>
#include <netinet/in.h>

CPP_START

/**
 * @struct hostent
 * @brief Host database entry.
 *
 * @typedef hostent_t
 * @brief Alias for hostent.
 */
typedef struct hostent {

    char*       h_name;         ///< Official name of the host
    char**      h_aliases;      ///< Null-terminated array of pointers to alternative host names
    int         h_addrtype;     ///< Address type
    int         h_length;       ///< Length, in bytes, of the address
    char**      h_addr_list;    ///< Null-terminated array of pointers to network addresses in network byte order

} hostent_t;

/**
 * @struct netent
 * @brief Network database entry.
 *
 * @typedef netent_t
 * @brief Alias for netent.
 */
typedef struct netent {

    char*       n_name;         ///< Official, fully-qualified name of the network
    char**      n_aliases;      ///< Null-terminated array of pointers to alternative network names
    int         n_addrtype;     ///< Address type of the network
    uint32_t    n_net;          ///< Network number in host byte order

} netent_t;

/**
 * @struct protoent
 * @brief Protocol database entry.
 *
 * @typedef protoent_t
 * @brief Alias for protoent.
 */
typedef struct protoent {

    char*       p_name;         ///< Official name of the protocol
    char**      p_aliases;      ///< Null-terminated array of pointers to alternative protocol names
    int         p_proto;        ///< Protocol number

} protoent_t;

/**
 * @struct servent
 * @brief Service database entry.
 *
 * @typedef servent_t
 * @brief Alias for servent.
 */
typedef struct servent {

    char*       s_name;         ///< Official name of the service
    char**      s_aliases;      ///< Null-terminated array of pointers to alternative service names
    int         s_port;         ///< Service port number in network byte order when converted to uint16_t
    char*       s_proto;        ///< Name of the protocol to use when contacting the service

} servent_t;

#define IPPORT_RESERVED 1024    ///< Highest reserved Internet port number

/**
 * @struct addrinfo
 * @brief Address information structure returned by getaddrinfo().
 *
 * @typedef addrinfo_t
 * @brief Alias for addrinfo.
 */
typedef struct addrinfo {

    int                 ai_flags;       ///< Input flags
    int                 ai_family;      ///< Address family of socket
    int                 ai_socktype;    ///< Socket type
    int                 ai_protocol;    ///< Protocol of socket
    socklen_t           ai_addrlen;     ///< Length of socket address
    struct sockaddr*    ai_addr;        ///< Socket address of socket
    char*               ai_canonname;   ///< Canonical name of service location
    struct addrinfo*    ai_next;        ///< Pointer to next in list

} addrinfo_t;

#define AI_PASSIVE      (1 << 0)        ///< Socket address is intended for bind()
#define AI_CANONNAME    (1 << 1)        ///< Request for canonical name
#define AI_NUMERICHOST  (1 << 2)        ///< Return numeric host address as name
#define AI_NUMERICSERV  (1 << 3)        ///< Inhibit service name resolution
#define AI_V4MAPPED     (1 << 4)        ///< Return IPv4-mapped IPv6 addresses if no IPv6 addresses are found
#define AI_ALL          (1 << 5)        ///< Query for both IPv4 and IPv6 addresses
#define AI_ADDRCONFIG   (1 << 6)        ///< Query only for address families configured on the system

#define NI_NOFQDN       (1 << 0)        ///< Return only the nodename portion of the FQDN for local hosts
#define NI_NUMERICHOST  (1 << 1)        ///< Return numeric form of the node address instead of its name
#define NI_NAMEREQD     (1 << 2)        ///< Return an error if the node name cannot be located
#define NI_NUMERICSERV  (1 << 3)        ///< Return numeric form of the service address instead of its name
#define NI_NUMERICSCOPE (1 << 4)        ///< Return numeric form of the IPv6 scope identifier instead of its name
#define NI_DGRAM        (1 << 5)        ///< Indicate that the service is a datagram service (SOCK_DGRAM)

#define EAI_AGAIN       -1              ///< Temporary failure in name resolution
#define EAI_BADFLAGS    -2              ///< Invalid value for ai_flags
#define EAI_FAIL        -3              ///< Non-recoverable failure in name resolution
#define EAI_FAMILY      -4              ///< Address family not supported or address length invalid
#define EAI_MEMORY      -5              ///< Memory allocation failure
#define EAI_NONAME      -6              ///< Name or service is not known
#define EAI_SERVICE     -7              ///< Service not supported for socket type
#define EAI_SOCKTYPE    -8              ///< Socket type not supported
#define EAI_SYSTEM      -9              ///< System error; error code is in errno
#define EAI_OVERFLOW    -10             ///< Argument buffer overflowed

void                endhostent(void);
void                endnetent(void);
void                endprotoent(void);
void                endservent(void);
void                freeaddrinfo(struct addrinfo*);
const char*         gai_strerror(int);
int                 getaddrinfo(const char* restrict, const char* restrict, const struct addrinfo* restrict, struct addrinfo* *restrict);
struct hostent*     gethostent(void);
int                 getnameinfo(const struct sockaddr* restrict, socklen_t, char* restrict, socklen_t, char* restrict, socklen_t, int);
struct netent*      getnetbyaddr(uint32_t, int);
struct netent*      getnetbyname(const char*);
struct netent*      getnetent(void);
struct protoent*    getprotobyname(const char*);
struct protoent*    getprotobynumber(int);
struct protoent*    getprotoent(void);
struct servent*     getservbyname(const char* , const char*);
struct servent*     getservbyport(int, const char*);
struct servent*     getservent(void);
void                sethostent(int);
void                setnetent(int);
void                setprotoent(int);
void                setservent(int);

CPP_END

#endif //LIBC_NETDB_H
