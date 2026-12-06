#include "main.h"

/**
 * print_binary - Function who print binary of a number
 * @arg: the variadic function with the binary to print
 *
 * Return: The number of characters
 */
int print_binary(va_list arg)
{
	int i;
	int count;
	unsigned int n = va_arg(arg, unsigned int);
	int arr[32];

	if (n == 0)
	{
		_putchar('0');
		return (1);
	}

	i = 0;
	count = 0;
	while (n != 0)
	{
		arr[i] = n % 2;
		n = n / 2;
		count++;
		i++;
	}

	while (i > 0)
	{
		i--;
		_putchar(arr[i] + '0');
	}
	return (count);
}
