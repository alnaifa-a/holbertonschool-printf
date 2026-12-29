#include <limits.h>
#include <stdio.h>
#include "../main.h"

/**
 * main - compares _printf with printf
 *
 * Return: Always 0
 */
int main(void)
{
	int a, b;

	a = _printf("Let's try to printf a simple sentence.\n");
	b = printf("Let's try to printf a simple sentence.\n");
	printf("len %d %d\n", a, b);
	a = _printf("Character:[%c]\n", 'H');
	b = printf("Character:[%c]\n", 'H');
	printf("len %d %d\n", a, b);
	a = _printf("String:[%s]\n", "I am a string !");
	b = printf("String:[%s]\n", "I am a string !");
	printf("len %d %d\n", a, b);
	a = _printf("Percent:[%%]\n");
	b = printf("Percent:[%%]\n");
	printf("len %d %d\n", a, b);
	a = _printf("Null:[%s]\n", NULL);
	b = printf("Null:[%s]\n", (char *)NULL);
	printf("len %d %d\n", a, b);
	a = _printf("Length:[%d, %i]\n", 39, 39);
	b = printf("Length:[%d, %i]\n", 39, 39);
	printf("len %d %d\n", a, b);
	a = _printf("Negative:[%d]\n", -762534);
	b = printf("Negative:[%d]\n", -762534);
	printf("len %d %d\n", a, b);
	a = _printf("Zero:[%d] Max:[%i] Min:[%d]\n", 0, INT_MAX, INT_MIN);
	b = printf("Zero:[%d] Max:[%i] Min:[%d]\n", 0, INT_MAX, INT_MIN);
	printf("len %d %d\n", a, b);
	a = _printf("Unknown:[%r]\n");
	b = printf("Unknown:[%r]\n");
	printf("len %d %d\n", a, b);
	a = _printf("%");
	b = printf("%");
	printf("\nlone %%: %d %d\n", a, b);
	printf("NULL format: %d\n", _printf(NULL));
	printf("empty: %d\n", _printf(""));
	return (0);
}
