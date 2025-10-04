#include <stdio.h>
// Write a C program to input a number and find sum of first and last digit of the number using for loop.

int main(){
    int n = 0;
    printf("Write any digit number ");
    scanf("%d",&n);

    int d2 = n%10 ;
    int d1 = 0;
    for (int i = 10; i < n; i*=10){
        if (n/i <=9){
                d1 = n/i;
        }
    }
    
    printf("%d + %d = %d (%d)",d1,d2,d1+d2,n);
    

}