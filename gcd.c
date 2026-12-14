#include<stdio.h>

int main(){
    int num1,num2,num3,gcd;
    printf("enter three numbers:");
    scanf("%d %d %d", &num1,&num2,&num3);

    for(int i=1; i<=num1 && i<=num2 && i<=num3; i++){
        if(num1 % i==0 && num2 %i ==0 && num3%i ==0){
            gcd = i;
        }
    }
    printf("gcd of %d and %d and %dis: %d\n",num1,num2,num3,gcd);
    return 0;
}