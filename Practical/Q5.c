#include <stdio.h>

int main() {
    int a, b;
    
    printf("Enter num 1: ");
    scanf("%d", &a);

    if (a % 2 == 0) {
        printf("%d is even.\n", a);
    } else {
        printf("%d is odd.\n", a);
    }

    printf("Enter a month number between 1-12: ");
    scanf("%d", &b);

    switch (b) {
        case 1:
            printf("January");
            break;
        case 2:
            printf("February");
            break;
        case 3:
            printf("March");
            break;
        case 4:
            printf("April");
            break;
        case 5:
            printf("May");
            break;
        case 6:
            printf("June");
            break;
        case 7:
            printf("July");
            break;
        case 8:
            printf("August");
            break;
        case 9:
            printf("September");
            break;
        case 10:
            printf("October");
            break;
        case 11:
            printf("November");
            break;
        case 12:
            printf("December");
            break;
        default:
            printf("Enter a number between 1-12");
            break;
    }
    return 0;
}