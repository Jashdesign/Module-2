#include <stdio.h>

int main() {
    FILE *fp;
    char str[50];

    // Writing to a file
    fp = fopen("exercise.txt", "w");
    if (fp == NULL) {
        printf("File not opened.\n");
        return 1;
    }

    printf("Enter a string to write into the file: ");
    fgets(str, sizeof(str), stdin);

    if(fputs(str, fp) != EOF){
        printf("Successfully written into file!\n");
    }
    fclose(fp);

    // Reading from a file
    fp = fopen("exercise.txt", "r");
    if (fp == NULL) {
        printf("File not opened.\n");
        return 1;
    }

    printf("\nFile content:\n");
    while (fgets(str, sizeof(str), fp) != NULL) {
        printf("%s", str);
    }

    fclose(fp);
    return 0;
}