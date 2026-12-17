#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c;
    float s,area;

    printf("enter first side of triangle:");
    scanf("%f",&a);
    printf("enter second side of triangle:");
    scanf("%f",&b);
    printf("enter third side of triangle:");
    scanf("%f",&c);

    s=(a+b+c)/2;
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("area of the given triangle::%f",area);
    return 0;
}