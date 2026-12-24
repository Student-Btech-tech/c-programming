#include <stdio.h>
#include <string.h>

struct Dictionary {
    char word[30];
    char meaning[100];
};

int main() {
    struct Dictionary d[3] = {
        {"Apple", "A fruit"},
        {"Computer", "An electronic device"},
        {"Book", "A collection of pages"}
    };

    char search[30];
    int found = 0;

    printf("Enter a word to search: ");
    scanf("%29s", search);

    for (int i = 0; i < 3; i++) {
        if (strcmp(d[i].word, search) == 0) {
            printf("Meaning: %s\n", d[i].meaning);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Word not found!");
    }

    return 0;
}