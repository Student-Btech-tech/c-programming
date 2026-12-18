#include<stdio.h>
int digit_sum(int n);

int main(){
    int n,sum;
    printf("enter number:");
    scanf("%d",&n);
    sum= digit_sum(n);
    printf("sum of digit in %d=%d",n,sum);
    return 0;

}

int digit_sum(int n){
    if (n==0){
        return 0;
    }
    else{
        return ((4%10) +digit_sum(n/10));
    }
}