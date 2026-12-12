#include "main.h"

/**
 * print_char - prints a character from the argument list
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_char(va_list *args)
{
	return (_putchar((char)va_arg(*args, int)));
}

/**
 * print_string - prints a string from the argument list
 * @args: pointer to the list of arguments
 *
 * Description: prints (null) if the string is NULL, like printf
 * Return: number of characters printed
 */
int print_string(va_list *args)
{
	char *str = va_arg(*args, char *);
	int count = 0;

	if (str == NULL)
		str = "(null)";
	while (str[count] != '\0')
	{
		_putchar(str[count]);
		count++;
	}
	return (count);
}

/**
 * print_percent - prints a literal percent sign
 * @args: pointer to the list of arguments (unused)
 *
 * Return: number of characters printed
 */
int print_percent(va_list *args)
{
	(void)args;
	return (_putchar('%'));
}
