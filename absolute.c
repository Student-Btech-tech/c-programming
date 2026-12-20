#include<stdio.h>

int main(){
    int n;
    printf("enter a num:");
    scanf("%d",&n);

    if(n<0){
        printf("%d",-1*n);
    }
    else{
        printf("%d",n);
    }
    return 0;
}