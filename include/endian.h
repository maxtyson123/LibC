/**
 * @file endian.h
 * @brief System endianness
 *
 * @date 14 December 2026
 * @author Max Tyson
 */
#ifndef LIBC_ENDIAN_H
#define LIBC_ENDIAN_H

#include <libc_common.h>
#include <stdint.h>

CPP_START

/// Little-endian byte order constant
#define LITTLE_ENDIAN 1234

/// Big-endian byte order constant
#define BIG_ENDIAN    4321

#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__

    /// Host byte order (little-endian)
    #define BYTE_ORDER LITTLE_ENDIAN

#elif __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__

    /// Host byte order (big-endian)
    #define BYTE_ORDER BIG_ENDIAN

#endif

uint16_t  be16toh(uint16_t);
uint32_t  be32toh(uint32_t);
uint64_t  be64toh(uint64_t);

uint16_t  htobe16(uint16_t);
uint32_t  htobe32(uint32_t);
uint64_t  htobe64(uint64_t);

uint16_t  htole16(uint16_t);
uint32_t  htole32(uint32_t);
uint64_t  htole64(uint64_t);

uint16_t  le16toh(uint16_t);
uint32_t  le32toh(uint32_t);
uint64_t  le64toh(uint64_t);

CPP_END

#endif //LIBC_ENDIAN_H
