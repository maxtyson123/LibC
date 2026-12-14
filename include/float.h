/**
 * @file float.h
 * @brief Floating types
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_FLOAT_H
#define LIBC_FLOAT_H

#include <libc_common.h>

CPP_START

#define FLT_RADIX           __FLT_RADIX__       ///< Radix of exponent representation, b
#define FLT_MANT_DIG        __FLT_MANT_DIG__    ///< Number of base-FLT_RADIX digits in the floating-point significand, p (float)
#define DBL_MANT_DIG        __DBL_MANT_DIG__    ///< Number of base-FLT_RADIX digits in the floating-point significand, p (double)
#define LDBL_MANT_DIG       __LDBL_MANT_DIG__   ///< Number of base-FLT_RADIX digits in the floating-point significand, p (long double)

#define FLT_DECIMAL_DIG     __FLT_DECIMAL_DIG__  ///< Decimal digits for float round-trip without value change
#define DBL_DECIMAL_DIG     __DBL_DECIMAL_DIG__  ///< Decimal digits for double round-trip without value change
#define LDBL_DECIMAL_DIG    __LDBL_DECIMAL_DIG__ ///< Decimal digits for long double round-trip without value change
#define DECIMAL_DIG         __DECIMAL_DIG__      ///< Decimal digits for widest floating type round-trip without value change

#define FLT_DIG             __FLT_DIG__         ///< Decimal precision digits for float
#define DBL_DIG             __DBL_DIG__         ///< Decimal precision digits for double
#define LDBL_DIG            __LDBL_DIG__        ///< Decimal precision digits for long double

#define FLT_MIN_EXP         __FLT_MIN_EXP__     ///< Minimum normalized exponent e_min (float)
#define DBL_MIN_EXP         __DBL_MIN_EXP__     ///< Minimum normalized exponent e_min (double)
#define LDBL_MIN_EXP        __LDBL_MIN_EXP__    ///< Minimum normalized exponent e_min (long double)

#define FLT_MIN_10_EXP      __FLT_MIN_10_EXP__  ///< Minimum base-10 exponent for normalized float
#define DBL_MIN_10_EXP      __DBL_MIN_10_EXP__  ///< Minimum base-10 exponent for normalized double
#define LDBL_MIN_10_EXP     __LDBL_MIN_10_EXP__ ///< Minimum base-10 exponent for normalized long double

#define FLT_MAX_EXP         __FLT_MAX_EXP__     ///< Maximum exponent e_max (float)
#define DBL_MAX_EXP         __DBL_MAX_EXP__     ///< Maximum exponent e_max (double)
#define LDBL_MAX_EXP        __LDBL_MAX_EXP__    ///< Maximum exponent e_max (long double)

#define FLT_MAX_10_EXP      __FLT_MAX_10_EXP__  ///< Maximum base-10 exponent for finite float
#define DBL_MAX_10_EXP      __DBL_MAX_10_EXP__  ///< Maximum base-10 exponent for finite double
#define LDBL_MAX_10_EXP     __LDBL_MAX_10_EXP__ ///< Maximum base-10 exponent for finite long double

#define FLT_MAX             __FLT_MAX__         ///< Maximum representable finite float
#define DBL_MAX             __DBL_MAX__         ///< Maximum representable finite double
#define LDBL_MAX            __LDBL_MAX__        ///< Maximum representable finite long double

#define FLT_EPSILON         __FLT_EPSILON__     ///< Difference between 1 and next float greater than 1
#define DBL_EPSILON         __DBL_EPSILON__     ///< Difference between 1 and next double greater than 1
#define LDBL_EPSILON        __LDBL_EPSILON__    ///< Difference between 1 and next long double greater than 1

#define FLT_MIN             __FLT_MIN__         ///< Minimum normalized positive float
#define DBL_MIN             __DBL_MIN__         ///< Minimum normalized positive double
#define LDBL_MIN            __LDBL_MIN__        ///< Minimum normalized positive long double

#define FLT_TRUE_MIN        __FLT_TRUE_MIN__    ///< Minimum positive float (including subnormal)
#define DBL_TRUE_MIN        __DBL_TRUE_MIN__    ///< Minimum positive double (including subnormal)
#define LDBL_TRUE_MIN       __LDBL_TRUE_MIN__   ///< Minimum positive long double (including subnormal)

CPP_END

#endif //LIBC_FLOAT_H
