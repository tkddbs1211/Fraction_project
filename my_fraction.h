#ifndef MY_FRACTION_H
#define MY_FRACTION_H
#include "my_math.h"

typedef struct {
	int num;
	int den;
} Fraction;

Fraction simplify(Fraction f);
Fraction add(Fraction f1, Fraction f2);
Fraction sub(Fraction f1, Fraction f2);
Fraction mul(Fraction f1, Fraction f2);
Fraction div(Fraction f1, Fraction f2);

void print_fraction(Fraction f);

#endif