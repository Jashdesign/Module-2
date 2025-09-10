#include <stdio.h>
#include <string.h>

int main() {
    char f_name[50];
    char l_name[50];
    
    printf("First Name: ");
    scanf("%s", f_name);
    
    printf("Last Name: ");
    scanf("%s", l_name);
    
    strcat(f_name, l_name);
    
    printf("%s", f_name);
    printf("\nFull name length: %d", strlen(f_name));
    
    return 0;
}