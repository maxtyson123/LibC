/**
 * @file libintl.h
 * @brief Dynamic linking
 *
 * @date 14 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_LIBINTL_H
#define LIBC_LIBINTL_H

#include <libc_common.h>
#include <limits.h>
#include <locale.h>

CPP_START

#define TEXTDOMAINMAX TEXTDOMAIN_MAX

char*   bindtextdomain(const char* , const char* );
char*   bind_textdomain_codeset(const char* , const char* );
char*   dcgettext(const char* , const char* , int);
char*   dcgettext_l(const char* , const char* , int, locale_t);
char*   dcngettext(const char* , const char* , const char* , unsigned long int, int);
char*   dcngettext_l(const char* , const char* , const char* , unsigned long int, int, locale_t);
char*   dgettext(const char* , const char* );
char*   dgettext_l(const char* , const char* , locale_t);
char*   dngettext(const char* , const char* , const char* , unsigned long int);
char*   dngettext_l(const char* , const char* , const char* , unsigned long int, locale_t);
char*   gettext(const char* );
char*   gettext_l(const char* , locale_t);
char*   ngettext(const char* , const char* , unsigned long int);
char*   ngettext_l(const char* , const char* , unsigned long int, locale_t);
char*   textdomain(const char* );

CPP_END

#endif //LIBC_LIBINTL_H
