#include <stdio.h>
#include <math.h>
int main(){
    int n = 0;
    printf("Write any digit number : ");
    scanf("%d",&n);    
    int is_prime = 1;
    for (int i = 2; i <= ceil(sqrt(n)); i++){
        if(n % i == 0){
                is_prime = 0;
                break;
        }
    }
    printf("%d is %s",n,is_prime==1?"a prime number":"not a prime number");
    
}