#include <stdio.h>
#include <math.h>

int main(){
    float n1 =2 , n2=4;
    printf("Write two numbers to multiply and divide : ");
    scanf("%f %f",&n1,&n2);

    float multiplication = 0;
    for (int i = n2; i >= 1; i--){
        multiplication += n1;
    }

    float division = exp(log(n1)-log(n2));

    
    printf("Multiplication = %.2f\n",multiplication);
    printf("Division = %.2f",division);

}