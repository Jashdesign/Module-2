#include <stdio.h>
#include <string.h>

struct student
{
    char name[50];
    int r_num;
    int marks;
};

int main() {
    struct student s[3];

    for(int i = 0; i < 3; i++){ 
        printf("Enter name of student %d : ",i + 1);
        scanf("%s", s[i].name);
        printf("Enter roll number of student %d : ",i + 1);
        scanf("%d", &s[i].r_num);
        printf("Enter marks of student %d : ",i + 1);
        scanf("%d", &s[i].marks);
    }

    for(int j = 0; j < 3; j++){ 
        printf("Name of Student %d is %s \n", j + 1, s[j].name);
        printf("Roll number of Student %d is %d \n", j + 1, s[j].r_num);
        printf("Marks of Student %d is %d \n", j + 1, s[j].marks);
    }
    return 0;
}