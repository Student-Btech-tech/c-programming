#include <stdio.h>
#include <string.h>

int main() {

    char a[] = "Apple";
    char b[] = "Apple";

    if(strcmp(a, b) == 0) {
        printf("Both strings are equal");
    }
    else {
        printf("Strings are not equal");
    }

    return 0;
}