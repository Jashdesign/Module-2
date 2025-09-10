#include <stdio.h>

int main() {
    int i;

    printf("For loop:\n");
    for (i = 1; i <= 10; i++){
        printf("%d\n", i);
    }
    
    printf("While loop:\n");
    int j = 1;
    while (j <= 10) {
        printf("%d\n", j);
        j++;
    }

    printf("Do while loop:\n");
    int k = 1;
    do {
        printf("%d\n", k);
        k++;
    } while (k <= 10);

    return 0;
}