#include "main.h"

/**
 * check_prime - Checks recursively if n has a divisor from d upward
 * @n: The number to check
 * @d: The current divisor
 *
 * Return: 1 if no divisor is found, 0 otherwise
 */
int check_prime(int n, int d)
{
	if (d * d > n)
	{
		return (1);
	}
	if (n % d == 0)
	{
		return (0);
	}
	return (check_prime(n, d + 1));
}

/**
 * is_prime_number - Checks if a number is prime
 * @n: The number to check
 *
 * Return: 1 if n is prime, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n <= 1)
	{
		return (0);
	}
	return (check_prime(n, 2));
}
