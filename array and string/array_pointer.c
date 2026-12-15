
#include <stdio.h>

int main() {
    int numbers[3] = {10, 20, 30};

    int *ptr = numbers;

    for (int i = 0; i < 3; i++) {
        printf("Value: %d\n", *(ptr + i));
        printf("Address: %p\n", (void *)(ptr + i));
    }

    return 0;
}

