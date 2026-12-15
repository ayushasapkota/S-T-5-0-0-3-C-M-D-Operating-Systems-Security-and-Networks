
#include <stdio.h>

int main() {
    char name[5] = {'M', 'a', 'n'};
    char name1[] = "Man";

    // Display individual characters
    printf("%c%c%c\n", name[0], name[1], name[2]);

    // Display complete string
    printf("%s\n", name1);

    return 0;
}

