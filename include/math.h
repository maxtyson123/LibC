/**
 * @file math.h
 * @brief Mathematical declarations
 *
 * @date 19 December 2026
 * @author Max Tyson
 */


#ifndef LIBC_MATH_H
#define LIBC_MATH_H

#include <libc_common.h>

CPP_START

#if defined(__FLT_EVAL_METHOD__) && __FLT_EVAL_METHOD__ == 0
    typedef float  float_t;         ///< Real-floating type at least as wide as float
    typedef double double_t;        ///< Real-floating type at least as wide as double, and at least as wide as float_t
#elif defined(__FLT_EVAL_METHOD__) && __FLT_EVAL_METHOD__ == 1
    typedef double float_t;         ///< Real-floating type at least as wide as float
    typedef double double_t;        ///< Real-floating type at least as wide as double, and at least as wide as float_t
#elif defined(__FLT_EVAL_METHOD__) && __FLT_EVAL_METHOD__ == 2
    typedef long double float_t;    ///< Real-floating type at least as wide as float
    typedef long double double_t;   ///< Real-floating type at least as wide as double, and at least as wide as float_t
#else
    typedef float  float_t;         ///< Real-floating type at least as wide as float
    typedef double double_t;        ///< Real-floating type at least as wide as double, and at least as wide as float_t
#endif

#define fpclassify(x)            __builtin_fpclassify(FP_NAN, FP_INFINITE, FP_NORMAL, FP_SUBNORMAL, FP_ZERO, (x))   ///< Classify real-floating expression x
#define isfinite(x)              __builtin_isfinite((x))                                                            ///< Test whether real-floating expression x is finite
#define isgreater(x, y)          __builtin_isgreater((x), (y))                                                      ///< Test whether x > y without raising exceptions
#define isgreaterequal(x, y)     __builtin_isgreaterequal((x), (y))                                                 ///< Test whether x >= y without raising exceptions
#define isinf(x)                 __builtin_isinf((x))                                                               ///< Test whether real-floating expression x is infinite
#define isless(x, y)             __builtin_isless((x), (y))                                                         ///< Test whether x < y without raising exceptions
#define islessequal(x, y)        __builtin_islessequal((x), (y))                                                    ///< Test whether x <= y without raising exceptions
#define islessgreater(x, y)      __builtin_islessgreater((x), (y))                                                  ///< Test whether x < y or x > y without raising exceptions
#define isnan(x)                 __builtin_isnan((x))                                                               ///< Test whether real-floating expression x is NaN
#define isnormal(x)              __builtin_isnormal((x))                                                            ///< Test whether real-floating expression x is normal
#define isunordered(x, y)        __builtin_isunordered((x), (y))                                                    ///< Test whether x and y are unordered without raising exceptions
#define signbit(x)               __builtin_signbit((x))                                                             ///< Test the sign bit of real-floating expression x

#define M_E           0x1.5bf0a8b145769p+1      ///< Value of e
#define M_El          0x1.5bf0a8b145769p+1L     ///< Value of e
#define M_EGAMMA      0x1.2788cfc6fb619p-2      ///< Value of gamma
#define M_EGAMMAl     0x1.2788cfc6fb619p-2L     ///< Value of gammaEuler-Mascheroni constant
#define M_LOG2E       0x1.71547652b82fep+0      ///< Value of log_2 e
#define M_LOG2El      0x1.71547652b82fep+0L     ///< Value of log_2 e
#define M_LOG10E      0x1.bcb7b1526e50ep-2      ///< Value of log_10 e
#define M_LOG10El     0x1.bcb7b1526e50ep-2L     ///< Value of log_10 e
#define M_LN2         0x1.62e42fefa39efp-1      ///< Value of log_e 2
#define M_LN2l        0x1.62e42fefa39efp-1L     ///< Value of log_e 2
#define M_LN10        0x1.26bb1bbb55516p+1      ///< Value of log_e 10
#define M_LN10l       0x1.26bb1bbb55516p+1L     ///< Value of log_e 10
#define M_PHI         0x1.9e3779b97f4a8p+0      ///< Value of phi, (1 + sqrt(5)) / 2 golden ratio constant
#define M_PHIl        0x1.9e3779b97f4a8p+0L     ///< Value of phi, (1 + sqrt(5)) / 2 golden ratio constant
#define M_PI          0x1.921fb54442d18p+1      ///< Value of pi
#define M_PIl         0x1.921fb54442d18p+1L     ///< Value of pi
#define M_PI_2        0x1.921fb54442d18p+0      ///< Value of pi / 2
#define M_PI_2l       0x1.921fb54442d18p+0L     ///< Value of pi / 2
#define M_PI_4        0x1.921fb54442d18p-1      ///< Value of pi / 4
#define M_PI_4l       0x1.921fb54442d18p-1L     ///< Value of pi / 4
#define M_1_PI        0x1.45f306dc9c883p-2      ///< Value of 1 / pi
#define M_1_PIl       0x1.45f306dc9c883p-2L     ///< Value of 1 / pi
#define M_1_SQRTPI    0x1.20dd750429b6dp-1      ///< Value of 1 / sqrt(pi)
#define M_1_SQRTPIl   0x1.20dd750429b6dp-1L     ///< Value of 1 / sqrt(pi)
#define M_2_PI        0x1.45f306dc9c883p-1      ///< Value of 2 / pi
#define M_2_PIl       0x1.45f306dc9c883p-1L     ///< Value of 2 / pi
#define M_2_SQRTPI    0x1.20dd750429b6dp+0      ///< Value of 2 / sqrt(pi)
#define M_2_SQRTPIl   0x1.20dd750429b6dp+0L     ///< Value of 2 / sqrt(pi)
#define M_SQRT2       0x1.6a09e667f3bcdp+0      ///< Value of sqrt(2)
#define M_SQRT2l      0x1.6a09e667f3bcdp+0L     ///< Value of sqrt(2)
#define M_SQRT3       0x1.bb67ae8584caap+0      ///< Value of sqrt(3)
#define M_SQRT3l      0x1.bb67ae8584caap+0L     ///< Value of sqrt(3)
#define M_SQRT1_2     0x1.6a09e667f3bcdp-1      ///< Value of 1 / sqrt(2)
#define M_SQRT1_2l    0x1.6a09e667f3bcdp-1L     ///< Value of 1 / sqrt(2)
#define M_SQRT1_3     0x1.279a74590331cp-1      ///< Value of 1 / sqrt(3)
#define M_SQRT1_3l    0x1.279a74590331cp-1L     ///< Value of 1 / sqrt(3)

#define HUGE_VAL    __builtin_huge_val()        ///< A positive double constant expression, not necessarily representable as a float
#define HUGE_VALF   __builtin_huge_valf()       ///< A positive float constant expression
#define HUGE_VALL   __builtin_huge_vall()       ///< A positive long double constant expression
#define INFINITY    __builtin_inff()            ///< A constant expression of type float representing positive or unsigned infinity, if available; else a positive constant of type float that overflows at translation time
#define NAN         __builtin_nanf("")          ///< A constant expression of type float representing a quiet NaN

#define FP_INFINITE     1                       ///< Floating-point classification for infinite values
#define FP_NAN          2                       ///< Floating-point classification for NaN values
#define FP_NORMAL       3                       ///< Floating-point classification for normal values
#define FP_SUBNORMAL    4                       ///< Floating-point classification for subnormal values
#define FP_ZERO         0                       ///< Floating-point classification for zero values

#ifdef __FP_FAST_FMA
    #define FP_FAST_FMA  1                      ///< Indicates that fma() is fast
#endif

#ifdef __FP_FAST_FMAF
    #define FP_FAST_FMAF 1                      ///< Indicates that fmaf() is fast
#endif

#ifdef __FP_FAST_FMAL
    #define FP_FAST_FMAL 1                      ///< Indicates that fmal() is fast
#endif

#define FP_ILOGB0        INT_MIN                ///< Returned by ilogb() when argument is zero
#define FP_ILOGBNAN      INT_MAX                ///< Returned by ilogb() when argument is NaN

#define MATH_ERRNO       1                      ///< Math error reporting uses errno
#define MATH_ERREXCEPT   2                      ///< Math error reporting uses floating-point exceptions

#define math_errhandling (MATH_ERRNO | MATH_ERREXCEPT)   ///< Active math error handling mechanisms

double      acos(double);
float       acosf(float);
double      acosh(double);
float       acoshf(float);
long double acoshl(long double);
long double acosl(long double);
double      asin(double);
float       asinf(float);
double      asinh(double);
float       asinhf(float);
long double asinhl(long double);
long double asinl(long double);
double      atan(double);
double      atan2(double, double);
float       atan2f(float, float);
long double atan2l(long double, long double);
float       atanf(float);
double      atanh(double);
float       atanhf(float);
long double atanhl(long double);
long double atanl(long double);
double      cbrt(double);
float       cbrtf(float);
long double cbrtl(long double);
double      ceil(double);
float       ceilf(float);
long double ceill(long double);
double      copysign(double, double);
float       copysignf(float, float);
long double copysignl(long double, long double);
double      cos(double);
float       cosf(float);
double      cosh(double);
float       coshf(float);
long double coshl(long double);
long double cosl(long double);
double      erf(double);
double      erfc(double);
float       erfcf(float);
long double erfcl(long double);
float       erff(float);
long double erfl(long double);
double      exp(double);
double      exp2(double);
float       exp2f(float);
long double exp2l(long double);
float       expf(float);
long double expl(long double);
double      expm1(double);
float       expm1f(float);
long double expm1l(long double);
double      fabs(double);
float       fabsf(float);
long double fabsl(long double);
double      fdim(double, double);
float       fdimf(float, float);
long double fdiml(long double, long double);
double      floor(double);
float       floorf(float);
long double floorl(long double);
double      fma(double, double, double);
float       fmaf(float, float, float);
long double fmal(long double, long double, long double);
double      fmax(double, double);
float       fmaxf(float, float);
long double fmaxl(long double, long double);
double      fmin(double, double);
float       fminf(float, float);
long double fminl(long double, long double);
double      fmod(double, double);
float       fmodf(float, float);
long double fmodl(long double, long double);
double      frexp(double, int *);
float       frexpf(float, int *);
long double frexpl(long double, int *);
double      hypot(double, double);
float       hypotf(float, float);
long double hypotl(long double, long double);
int         ilogb(double);
int         ilogbf(float);
int         ilogbl(long double);
double      j0(double);
double      j1(double);
double      jn(int, double);
double      ldexp(double, int);
float       ldexpf(float, int);
long double ldexpl(long double, int);
double      lgamma(double);
float       lgammaf(float);
long double lgammal(long double);
long long   llrint(double);
long long   llrintf(float);
long long   llrintl(long double);
long long   llround(double);
long long   llroundf(float);
long long   llroundl(long double);
double      log(double);
double      log10(double);
float       log10f(float);
long double log10l(long double);
double      log1p(double);
float       log1pf(float);
long double log1pl(long double);
double      log2(double);
float       log2f(float);
long double log2l(long double);
double      logb(double);
float       logbf(float);
long double logbl(long double);
float       logf(float);
long double logl(long double);
long        lrint(double);
long        lrintf(float);
long        lrintl(long double);
long        lround(double);
long        lroundf(float);
long        lroundl(long double);
double      modf(double, double *);
float       modff(float, float *);
long double modfl(long double, long double *);
double      nan(const char *);
float       nanf(const char *);
long double nanl(const char *);
double      nearbyint(double);
float       nearbyintf(float);
long double nearbyintl(long double);
double      nextafter(double, double);
float       nextafterf(float, float);
long double nextafterl(long double, long double);
double      nexttoward(double, long double);
float       nexttowardf(float, long double);
long double nexttowardl(long double, long double);
double      pow(double, double);
float       powf(float, float);
long double powl(long double, long double);
double      remainder(double, double);
float       remainderf(float, float);
long double remainderl(long double, long double);
double      remquo(double, double, int *);
float       remquof(float, float, int *);
long double remquol(long double, long double, int *);
double      rint(double);
float       rintf(float);
long double rintl(long double);
double      round(double);
float       roundf(float);
long double roundl(long double);
double      scalbln(double, long);
float       scalblnf(float, long);
long double scalblnl(long double, long);
double      scalbn(double, int);
float       scalbnf(float, int);
long double scalbnl(long double, int);
double      sin(double);
float       sinf(float);
double      sinh(double);
float       sinhf(float);
long double sinhl(long double);
long double sinl(long double);
double      sqrt(double);
float       sqrtf(float);
long double sqrtl(long double);
double      tan(double);
float       tanf(float);
double      tanh(double);
float       tanhf(float);
long double tanhl(long double);
long double tanl(long double);
double      tgamma(double);
float       tgammaf(float);
long double tgammal(long double);
double      trunc(double);
float       truncf(float);
long double truncl(long double);
double      y0(double);
double      y1(double);
double      yn(int, double);

extern int signgam; ///< Sign of the gamma function

CPP_END

#endif //LIBC_MATH_H
