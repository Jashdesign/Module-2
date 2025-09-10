#include <stdio.h>

int fact(int x) {
    int f = 1;
    for (int i = 1; i <= x; i++) {
        f *= i;
    }
    return f;
}

int main() {
    int c;
    printf("Enter a number: ");
    scanf("%d", &c);
    printf("%d\n", fact(c));
    return 0;
}