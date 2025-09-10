#include<stdio.h>

int main(){
    int arr[5] = {10,20,30,40,50};
    for (int i = 0;i < 5;i++){
        printf("%d\n",arr[i]);
    }

    int matrix[3][3];
    for(int r = 0;r < 3;r++){
        for (int c = 0;c < 3;c++){
            printf("Enter Element for row %d column %d: ", r,c);
            scanf("%d",&matrix[r][c]);
        }
    }
    
    printf("Matrix: \n");
    int sum = 0;
    for(int r = 0;r < 3;r++){
        for (int c = 0;c < 3;c++){
            printf("%d ",matrix[r][c]);
            sum += matrix[r][c];
        }
        printf("\n");
    }
    printf("Total sum of the matrix: %d",sum);
    
    return 0;
}