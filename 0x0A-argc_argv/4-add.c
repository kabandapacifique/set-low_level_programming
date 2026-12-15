#include <stdio.h>
#include <stdlib.h>

/**
 * is_number - Checks that a string contains only digits
 * @s: The string to check
 *
 * Return: 1 if s is only digits, 0 otherwise
 */
int is_number(char *s)
{
	int i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] < '0' || s[i] > '9')
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/**
 * main - Adds positive numbers
 * @argc: The number of arguments
 * @argv: The array of arguments
 *
 * Return: 0 on success, 1 if an argument is not a number
 */
int main(int argc, char *argv[])
{
	int i;
	int sum;

	sum = 0;
	i = 1;
	while (i < argc)
	{
		if (!is_number(argv[i]))
		{
			printf("Error\n");
			return (1);
		}
		sum += atoi(argv[i]);
		i++;
	}
	printf("%d\n", sum);
	return (0);
}
