#include <stdio.h>

int main(){
    int a[10] = {};
    printf("Write 10 number to find which one of those are divisible by 7 (avoid  0) : \n");
    for (int i = 0; i < 10; i++){
        scanf("%d",a+i);
        if(a[i]==0){
            i--;
        }
    }

    for (int i = 0; i < 10; i++){
        if(a[i]%7==0){
            printf("%d ",a[i]);
        }
    }
    

}