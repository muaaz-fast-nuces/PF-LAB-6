#include <stdio.h>
#include <math.h>
int main(){
    int n = 0; 
    printf("Write the number to calculate the factorial of : ");
    scanf("%d",&n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    if (n > 20) {
        printf("Warning: Factorial result may overflow for n > 20.\n");
    }

    long long factorial = 1;
    
    for (int i = n; i > 1; i--){
        factorial *= i;
    }
    printf("%d! = %lld",n,factorial);
    return 0;    
    
}