#include "main.h"

/**
 * handle_spec - calls the print function matching a specifier
 * @c: the conversion specifier character
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed, or -1 if c is not supported
 */
int handle_spec(char c, va_list *args)
{
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i;

	for (i = 0; specs[i].c != '\0'; i++)
	{
		if (specs[i].c == c)
			return (specs[i].f(args));
	}
	return (-1);
}

/**
 * _printf - produces output according to a format
 * @format: character string containing zero or more directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int count = 0, ret, i;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
			continue;
		}
		i++;
		if (format[i] == '\0')
		{
			va_end(args);
			return (-1);
		}
		ret = handle_spec(format[i], &args);
		if (ret == -1)
		{
			count += _putchar('%');
			count += _putchar(format[i]);
		}
		else
			count += ret;
	}
	va_end(args);
	return (count);
}
