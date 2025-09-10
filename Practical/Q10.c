#include <stdio.h>

int main() {
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("Value of num before changing it using pointer variable: %d\n", num);

    *ptr = 20;

    printf("Value of num after changing it using pointer variable: %d\n", num);
    printf("Address of num: %p\n", ptr);
    return 0;
}