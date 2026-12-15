
#include <stdio.h>

// Define a structure for student
struct Student {
    int id;
    char grade;
};

int main() {

    // Create and initialize a structure
    struct Student s1 = {101, 'A'};

    // Read and write operations
    printf("--- Student s1 Details ---\n");
    printf("ID: %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);

    // Memory architecture
    printf("Size of int id: %zu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %zu byte\n", sizeof(s1.grade));

    printf("Total Struct Size: %zu bytes\n", sizeof(s1));

    return 0;
}
