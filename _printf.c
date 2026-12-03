#include "main.h"

/**
 * handle_spec - prints one conversion specifier
 * @c: the character after '%'
 * @args: the list of arguments
 *
 * Return: number of characters printed
 */
static int handle_spec(char c, va_list args)
{
	if (c == 'c')
		return (print_char(args));
	if (c == 's')
		return (print_string(args));
	if (c == '%')
		return (print_percent(args));
	if (c == 'd' || c == 'i')
		return (print_int(args));
	_putchar('%');
	_putchar(c);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: the format string
 *
 * Return: the number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
		}
		else
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			i++;
			count += handle_spec(format[i], args);
		}
		i++;
	}
	va_end(args);
	return (count);
}
