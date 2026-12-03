#include "main.h"

/**
 * print_number - prints a long integer recursively
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_number(long n)
{
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		n = -n;
	}
	if (n / 10 != 0)
		count += print_number(n / 10);
	count += _putchar((n % 10) + '0');
	return (count);
}

/**
 * print_int - prints an integer for %d and %i
 * @args: the list of arguments
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);

	return (print_number((long)n));
}
