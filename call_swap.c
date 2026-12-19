#include<stdio.h>
void swap(int*x,int*y);

int main(){
    int m,n;

    printf("enter two numbers:");
    scanf("%d %d",&m,&n);

    printf("before swapping:%d and %d\n",m,n);

    swap(&m,&n);

    printf("after swapping:%d and %d",m,n);

    return 0;
}

void swap(int*x,int*y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;

}