#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stddef.h>

/**
 * struct spec - links a conversion specifier to its print function
 * @c: the conversion specifier character
 * @f: function that prints the matching argument
 */
typedef struct spec
{
	char c;
	int (*f)(va_list *args);
} spec_t;

int _printf(const char *format, ...);
int handle_spec(char c, va_list *args);
int _putchar(char c);
int print_char(va_list *args);
int print_string(va_list *args);
int print_percent(va_list *args);
int print_int(va_list *args);
int print_unsigned_number(unsigned int n);

#endif /* MAIN_H */
