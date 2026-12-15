
#include <stdio.h>

int main() {
    // A list of 3 words, each with space for 9 characters + null
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // Print complete words
    printf("Word at row index 0 is %s\n", list[0]);
    printf("Word at row index 1 is %s\n", list[1]);

    // Print one character
    printf("Letter at row 1, col 3: %c\n", list[1][3]);

    return 0;
}

