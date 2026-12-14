/**
 * @file iso646.h
 * @brief Alternative spellings
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_ISO646_H
#define LIBC_ISO646_H

#include <libc_common.h>

CPP_START

#define and     &&  ///< Logical AND operator.
#define and_eq  &=  ///< Bitwise AND assignment operator.
#define bitand  &   ///< Bitwise AND operator.
#define bitor   |   ///< Bitwise inclusive OR operator.
#define compl   ~   ///< Bitwise NOT (complement) operator.
#define not     !   ///< Logical NOT operator.
#define not_eq  !=  ///< Inequality operator.
#define or      ||  ///< Logical OR operator.
#define or_eq   |=  ///< Bitwise inclusive OR assignment operator.
#define xor     ^   ///< Bitwise exclusive OR (XOR) operator.
#define xor_eq  ^=  ///< Bitwise exclusive OR (XOR) assignment operator.

CPP_END

#endif //LIBC_ISO646_H
