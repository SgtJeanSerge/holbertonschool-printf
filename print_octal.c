#include "main.h"

/**
 * print_octal - print an unsigned integer in octal (base 8)
 * @arg: the variadic list with the number to print
 *
 * Return: number of characters printed
 */
int print_octal(va_list arg)
{
	int i;
	int count;
	unsigned int n = va_arg(arg, unsigned int);
	int arr[11];

	if (n == 0)
	{
		_putchar('0');
		return (1);
	}

	i = 0;
	count = 0;
	while (n != 0)
	{
		arr[i] = n % 8;
		n = n / 8;
		i++;
		count++;
	}
	while (i != 0)
	{
		i--;
		_putchar(arr[i] + '0');
	}
	return (count);
}
