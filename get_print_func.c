#include "main.h"

/**
 * get_print_func - selects the function that prints a given specifier
 * @c: the format specifier character that follows '%'
 *
 * Return: a pointer to the matching print function,
 * or NULL if the specifier is not supported
 */
int (*get_print_func(char c))(va_list)
{
	specifier_t arr[11] = {
		{'c', print_char},
		{'s', print_str},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'b', print_binary},
		{'u', print_unsigned},
		{'o', print_octal},
		{'x', print_hex},
		{'X', print_HEX},
		{'\0', NULL},
	};
	unsigned int i = 0;

	/* Return the adresse of the function related to the specifier */
	while (arr[i].inputchar != '\0')
	{
		if (arr[i].inputchar == c)
			return (arr[i].print);
		i++;
	}
	return (NULL);
}
