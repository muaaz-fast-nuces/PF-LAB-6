#include <stdio.h>
#include <math.h>
int main(){
    int n;
    printf("Enter any number to check wheter it is perfect or not : ");
    scanf("%d",&n);

    if (n <= 0) {
        printf("%d is not a perfect number\n", n);
        return 0;
    }

    int divisor_sum = 0;
    int limit = ceil(sqrt(n));

    for (int i = 1; i <= limit; i++){
        if (n%i==0 ){
            divisor_sum +=i;
            if (i!=1&&n/i > limit){
                divisor_sum += n/i ;
            }
        }
    }

    printf("%d is %s",n,divisor_sum==n?"a perfect number":"not a perfect number");

    return 0;    
    
}