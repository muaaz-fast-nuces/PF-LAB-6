#include <stdio.h>

int main(){
    int n =0;
    printf("Write the number to start countdown to 1 : ");
    scanf("%d",&n);
    if (n<0){
        printf("Negative number is not allowed");
        return 1;
    }
    for (int i = n; i >= 1; i--){
        printf("%d\n",i);
    }
    
}