#include <stdio.h>

int main(){
    int rows = 0;
    printf("Enter number of rows of pyramid ");
    scanf("%d",&rows);
    
    for (int i = 0; i <= rows; i++){
        for (int j = 0; j < rows-i; j++){
            printf(" ");
        }
        for (int j = 0; j < 2*i+1; j++){
            printf("*");
        }
        printf("\n");

    }
    
printf("Complete");
return 0;

}