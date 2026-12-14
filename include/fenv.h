/**
 * @file fenv.h
 * @brief Floating-point environment
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_FENV_H
#define LIBC_FENV_H

#include <libc_common.h>

CPP_START

/// Represents the entire floating-point environment (incomplete placeholder).
typedef struct __fenv_t fenv_t;

/// Represents the floating-point status flags collectively (incomplete placeholder).
typedef struct __fexcept_t fexcept_t;


#define FE_INVALID      (1 << 0)    ///< Invalid operation exception flag
#define FE_DIVBYZERO    (1 << 1)    ///< Division by zero exception flag
#define FE_OVERFLOW     (1 << 2)    ///< Overflow exception flag
#define FE_UNDERFLOW    (1 << 3)    ///< Underflow exception flag
#define FE_INEXACT      (1 << 4)    ///< Inexact result exception flag

/// Bitwise-inclusive OR of all supported floating-point exception macros
#define FE_ALL_EXCEPT (FE_INVALID | FE_DIVBYZERO | FE_OVERFLOW | FE_UNDERFLOW | FE_INEXACT)


#define FE_TONEAREST    (1 << 5)    ///< Round toward nearest representable value
#define FE_DOWNWARD     (1 << 6)    ///< Round toward negative infinity
#define FE_UPWARD       (1 << 7)    ///< Round toward positive infinity
#define FE_TOWARDZERO   (1 << 8))   ///< Round toward zero

/// Default floating-point environment pointer.
#define FE_DFL_ENV    ((const fenv_t *)0)

int  feclearexcept(int);
int  fegetenv(fenv_t*);
int  fegetexceptflag(fexcept_t*, int);
int  fegetround(void);
int  feholdexcept(fenv_t*);
int  feraiseexcept(int);
int  fesetenv(const fenv_t*);
int  fesetexceptflag(const fexcept_t*, int);
int  fesetround(int);
int  fetestexcept(int);
int  feupdateenv(const fenv_t*);

CPP_END

#endif //LIBC_FENV_H
