#include "my_math.h"

int get_gcd(int a, int b)
{
	if (a < 0)
	{
		a = -a;
	}
	if (b < 0)
	{
		b = -b;
	}
	while (b != 0)
	{
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}

int get_lcm(int a, int b)
{
	if (a == 0 || b == 0)
	{
		return 0;
	}
	return (a * b) / get_gcd(a, b);
}