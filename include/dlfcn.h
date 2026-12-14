/**
 * @file dlfcn.h
 * @brief Dynamic linking
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_DLFCN_H
#define LIBC_DLFCN_H

#include <libc_common.h>

CPP_START

/**
 * @struct DynamicLinkingInfo
 * @brief Info about a dynamic link
 *
 * @typedef Dl_info_t
 * @brief Alais for the DynamicLinkingInfo struct
 */
typedef struct DynamicLinkingInfo {

    const char* dli_fname;   ///< Pathname of mapped object file
    void*       dli_fbase;   ///< Base of mapped address range
    const char* dli_sname;   ///< Symbol name or null pointer
    void*       dli_saddr;   ///< Symbol address or null pointer

} Dl_info_t;

#define RTLD_LAZY   0   ///< Relocations are performed at an implementation-defined time
#define RTLD_NOW    1   ///< Relocations are performed when the object is loaded
#define RTLD_GLOBAL 2   ///< All symbols are available for relocation processing of other modules
#define RTLD_LOCAL  3   ///< All symbols are not made available for relocation processing by other modules

int     dladdr(const void* restrict, Dl_info_t* restrict);
int     dlclose(void*);
char*   dlerror(void);
void*   dlopen(const char*, int);

CPP_END

#endif //LIBC_DLFCN_H
