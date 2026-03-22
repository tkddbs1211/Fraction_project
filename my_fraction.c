#include "my_fraction.h"
#include <stdio.h>

Fraction simplify(Fraction f) {
    int common = get_gcd(f.num, f.den);
    f.num /= common;
    f.den /= common;
    if (f.den < 0) { f.num *= -1; f.den *= -1; }
    return f;
}

Fraction add(Fraction f1, Fraction f2) {
    Fraction res = { (f1.num * f2.den) + (f2.num * f1.den), f1.den * f2.den };
    return simplify(res);
}

Fraction sub(Fraction f1, Fraction f2) {
    Fraction res = { (f1.num * f2.den) - (f2.num * f1.den), f1.den * f2.den };
    return simplify(res);
}

Fraction mul(Fraction f1, Fraction f2) {
    Fraction res = { f1.num * f2.num, f1.den * f2.den };
    return simplify(res);
}

Fraction div_frac(Fraction f1, Fraction f2) {
    Fraction res = { f1.num * f2.den, f1.den * f2.num };
    return simplify(res);
}

void print_fraction(Fraction f) {
    printf("%d/%d", f.num, f.den);
}