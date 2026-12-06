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
	/* Case n is just '0' */
	if (n == 0)
	{
		_putchar('0');
		return (1);
	}
	/* Add the '-' if n is negative */
	if (n < 0)
	{
		_putchar('-');
		num = -(unsigned int)n;
		j++;
	}
	else
		num = n;
	/* Store the each numbers in an array */
	while (num != 0)
	{
		arr[i] = num % 10;
		num = num / 10;
		i++;
	}
	/* Reverse print stored numbers */
	j += i;
	while (i > 0)
	{
		i--;
		_putchar(arr[i] + '0');
	}
	return (j);
}

/**
 * print_unsigned - print an unsigned integer
 * @arg: the variadic function with the number to print
 *
 * Return: numbers of caracters printed
 */
int print_unsigned(va_list arg)
{
	unsigned int n = va_arg(arg, unsigned int);
	int i = 0;
	int j = 0;
	char arr[10];

	/* Case n is just '0' */
	if (n == 0)
	{
		_putchar('0');
		return (1);
	}

	/* Store the each numbers in an array */
	while (n != 0)
	{
		arr[i] = n % 10;
		n = n / 10;
		i++;
	}

	/* Reverse print stored numbers */
	j += i;
	while (i > 0)
	{
		i--;
		_putchar(arr[i] + '0');
	}
	return (j);
}
