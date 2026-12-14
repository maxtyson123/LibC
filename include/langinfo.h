/**
 * @file langinfo.h
 * @brief Language information constants
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_LANGINFO_H
#define LIBC_LANGINFO_H

#include <locale.h>
#include <nl_types.h>

#include <libc_common.h>

CPP_START

#define CODESET         1   ///< Codeset name

#define D_T_FMT         2   ///< String for formatting date and time
#define D_FMT           3   ///< Date format string
#define T_FMT           4   ///< Time format string
#define T_FMT_AMPM      5   ///< Time format string using 12-hour clock format, if supported in the locale; if the 12-hour format is not supported, this shall be either an empty string or a string specifying a 24-hour clock format
#define AM_STR          6   ///< Ante-meridiem affix; if AM_STR and PM_STR are both empty strings, the 12-hour format is not supported in the locale
#define PM_STR          7   ///< Post-meridiem affix; if AM_STR and PM_STR are both empty strings, the 12-hour format is not supported in the locale
#define DAY_1           8   ///< Name of the first day of the week (for example, Sunday)
#define DAY_2           9   ///< Name of the second day of the week (for example, Monday)
#define DAY_3           10  ///< Name of the third day of the week (for example, Tuesday)
#define DAY_4           11  ///< Name of the fourth day of the week (for example, Wednesday)
#define DAY_5           12  ///< Name of the fifth day of the week (for example, Thursday)
#define DAY_6           13  ///< Name of the sixth day of the week (for example, Friday)
#define DAY_7           14  ///< Name of the seventh day of the week (for example, Saturday)
#define ABDAY_1         15  ///< Abbreviated name of the first day of the week
#define ABDAY_2         16  ///< Abbreviated name of the second day of the week
#define ABDAY_3         17  ///< Abbreviated name of the third day of the week
#define ABDAY_4         18  ///< Abbreviated name of the fourth day of the week
#define ABDAY_5         19  ///< Abbreviated name of the fifth day of the week
#define ABDAY_6         20  ///< Abbreviated name of the sixth day of the week
#define ABDAY_7         21  ///< Abbreviated name of the seventh day of the week
#define MON_1           22  ///< Name of the first month of the year
#define MON_2           23  ///< Name of the second month
#define MON_3           24  ///< Name of the third month
#define MON_4           25  ///< Name of the fourth month
#define MON_5           26  ///< Name of the fifth month
#define MON_6           27  ///< Name of the sixth month
#define MON_7           28  ///< Name of the seventh month
#define MON_8           29  ///< Name of the eighth month
#define MON_9           30  ///< Name of the ninth month
#define MON_10          31  ///< Name of the tenth month
#define MON_11          32  ///< Name of the eleventh month
#define MON_12          33  ///< Name of the twelfth month
#define ALTMON_1        34  ///< Name of the alternative appropriate first month of the year
#define ALTMON_2        35  ///< Name of the alternative appropriate second month
#define ALTMON_3        36  ///< Name of the alternative appropriate third month
#define ALTMON_4        37  ///< Name of the alternative appropriate fourth month
#define ALTMON_5        38  ///< Name of the alternative appropriate fifth month
#define ALTMON_6        39  ///< Name of the alternative appropriate sixth month
#define ALTMON_7        40  ///< Name of the alternative appropriate seventh month
#define ALTMON_8        41  ///< Name of the alternative appropriate eighth month
#define ALTMON_9        42  ///< Name of the alternative appropriate ninth month
#define ALTMON_10       43  ///< Name of the alternative appropriate tenth month
#define ALTMON_11       44  ///< Name of the alternative appropriate eleventh month
#define ALTMON_12       45  ///< Name of the alternative appropriate twelfth month
#define ABMON_1         46  ///< Abbreviated name of the first month
#define ABMON_2         47  ///< Abbreviated name of the second month
#define ABMON_3         48  ///< Abbreviated name of the third month
#define ABMON_4         49  ///< Abbreviated name of the fourth month
#define ABMON_5         50  ///< Abbreviated name of the fifth month
#define ABMON_6         51  ///< Abbreviated name of the sixth month
#define ABMON_7         52  ///< Abbreviated name of the seventh month
#define ABMON_8         53  ///< Abbreviated name of the eighth month
#define ABMON_9         54  ///< Abbreviated name of the ninth month
#define ABMON_10        55  ///< Abbreviated name of the tenth month
#define ABMON_11        56  ///< Abbreviated name of the eleventh month
#define ABMON_12        57  ///< Abbreviated name of the twelfth month
#define ABALTMON_1      58  ///< Abbreviated alternative name of the first month of the year
#define ABALTMON_2      59  ///< Abbreviated alternative name of the second month
#define ABALTMON_3      60  ///< Abbreviated alternative name of the third month
#define ABALTMON_4      61  ///< Abbreviated alternative name of the fourth month
#define ABALTMON_5      62  ///< Abbreviated alternative name of the fifth month
#define ABALTMON_6      63  ///< Abbreviated alternative name of the sixth month
#define ABALTMON_7      64  ///< Abbreviated alternative name of the seventh month
#define ABALTMON_8      65  ///< Abbreviated alternative name of the eighth month
#define ABALTMON_9      66  ///< Abbreviated alternative name of the ninth month
#define ABALTMON_10     67  ///< Abbreviated alternative name of the tenth month
#define ABALTMON_11     68  ///< Abbreviated alternative name of the eleventh month
#define ABALTMON_12     69  ///< Abbreviated alternative name of the twelfth month
#define ERA             70  ///< Era description segments
#define ERA_D_FMT       71  ///< Era date format string
#define ERA_D_T_FMT     72  ///< Era date and time format string
#define ERA_T_FMT       73  ///< Era time format string
#define ALT_DIGITS      74  ///< Alternative symbols for digits

#define RADIXCHAR       75  ///< Radix character
#define THOUSEP         76  ///< Separator for thousands

#define YESEXPR         77  ///< Affirmative response expression
#define NOEXPR          78  ///< Negative response expression

#define CRNCYSTR        79  ///< Local currency symbol, preceded by '-' if the symbol should appear before the value, '+' if the symbol should appear after the value, or '.' if the symbol should replace the radix character. If the local currency symbol is the empty string, implementations may return the empty string ("")

char* nl_langinfo(nl_item);
char* nl_langinfo_l(nl_item, locale_t);


CPP_END

#endif //LIBC_LANGINFO_H
