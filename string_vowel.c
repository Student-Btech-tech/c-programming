
#include<stdio.h>
#include<string.h>

int main(){
    char str[100],vowels=0;

    printf("enter string:");
    gets(str);
    

    

    for( int i=0; str[i] != '\0';i++){
        if(str[i] == 'a' || str[i] == 'e' ||str[i] == 'i' || str[i] == 'o' ||
           str[i] == 'u' || str[i] == 'A' ||str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
     {  
    vowels++;
}
    }
    printf("Total vowels in string= %d", vowels);
        

    return 0;
}