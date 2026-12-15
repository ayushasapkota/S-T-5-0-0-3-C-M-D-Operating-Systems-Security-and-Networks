
#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    int largest = numbers[0];

    // Display array elements
    printf("Array elements: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
        sum = sum + numbers[i];

        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    // Update an element
    numbers[2] = 100;

    printf("\nUpdated third element: %d", numbers[2]);
    printf("\nSum: %d", sum);
    printf("\nLargest element: %d\n", largest);

    return 0;
}
