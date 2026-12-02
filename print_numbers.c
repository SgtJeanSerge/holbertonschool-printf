#include "main.h"

/**
 * print_int - print an integer
 * @arg: the variadic function with the number to print
 *
 * Return: numbers of caracters printed
 */
int print_int(va_list arg)
{
int n = va_arg(arg, int);
	int i = 0;
	int j = 0;
	unsigned int num;
	char arr[10];

	if (n == 0)
	{
		_putchar('0');
		return (1);
	}

	if (n < 0)
	{
		_putchar('-');
		num = -(unsigned int)n;
		j++;
	}
	else
		num = n;

	while (num != 0)
	{
		arr[i] = num % 10;
		num = num / 10;
		i++;
	}

	j += i;
	while (i > 0)
	{
		i--;
		_putchar(arr[i] + '0');
	}
	return (j);
}
