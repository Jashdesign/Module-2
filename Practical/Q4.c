#include <stdio.h>

int main() {
    int a, b;
    printf("Enter num 1: ");
    scanf("%d", &a);
    printf("Enter num 2: ");
    scanf("%d", &b);

    printf("\nArithmetic Operators:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    printf("\nRelational Operators:\n");
    printf("%d == %d ? %d\n", a, b, (a == b));
    printf("%d != %d ? %d\n", a, b, (a != b));
    printf("%d > %d ? %d\n", a, b, (a > b));
    printf("%d < %d ? %d\n", a, b, (a < b));
    printf("%d >= %d ? %d\n", a, b, (a >= b));
    printf("%d <= %d ? %d\n", a, b, (a <= b));

    printf("\nLogical Operators:\n");
    printf("%d && %d = %d\n", a, b, (a && b));
    printf("%d || %d = %d\n", a, b, (a || b));
    printf("!%d = %d\n", a, !a);
    printf("!%d = %d\n", b, !b);

    return 0;
}