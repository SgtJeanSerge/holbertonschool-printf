#include "main.h"

/**
* convert_nbr - Print the hexadecimale according to the source
* @n: The number to convert and print
* @table: The table of characters needed according to the source
*
* Return: The number of characters printed
*/
int convert_nbr(unsigned int n, char *table)
{
	int count = 0;
	char arr[16];
	int i = 0;

	if (n == 0)
	{
		_putchar('0');
		return (1);
	}
	while (n != 0)
	{
		arr[i] = (table[n % 16]);
		n = n / 16;
		i++;
	}
	while (i != 0)
	{
		i--;
		_putchar(arr[i]);
		count++;
	}
	return (count);
}

/**
* print_hex - Send the source and the table needed to convert_nbr
* @arg: The number to convert
*
* Return: The number of characters printed
*/
int print_hex(va_list arg)
{
	unsigned int n;

	n = va_arg(arg, unsigned int);
	return (convert_nbr(n, "0123456789abcdef"));
}

/**
* print_HEX - Send the source and the table needed to convert_nbr
* @arg: The number to convert
*
* Return: The number of characters printed
*/
int print_HEX(va_list arg)
{
	unsigned int n;

	n = va_arg(arg, unsigned int);
	return (convert_nbr(n, "0123456789ABCDEF"));
}
