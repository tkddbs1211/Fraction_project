#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "my_fraction.h"
#include "my_math.h"

int main(int argc, char* argv[]) {
    Fraction width, height, area, perimeter, sum;
    Fraction two = { 2, 1 };

    if (argc != 3) {
        printf("Usage: %s <width_fraction> <height_fraction>\n", argv[0]);
        return 1;
    }

    if (sscanf(argv[1], "%d/%d", &width.num, &width.den) != 2 ||
        sscanf(argv[2], "%d/%d", &height.num, &height.den) != 2) {
        printf("Error: 입력 형식이 잘못되었습니다. (예: 3/7 4/9)\n");
        return 1;
    }

    if (width.den == 0 || height.den == 0) {
        printf("Error: 분모는 0이 될 수 없습니다.\n");
        return 1;
    }

    area = mul(width, height);
    sum = add(width, height);
    perimeter = mul(sum, two);

    printf("Perimeter: ");
    print_fraction(perimeter);
    printf(", Area: ");
    print_fraction(area);
    printf("\n");

    return 0;
}