#include <stdio.h>

// Structure definition
struct Student {
    char name[50];
    int age;
    float marks;
};

int main() {
    // Creating a structure variable
    struct Student s1;

    // Assigning values to structure members
    strcpy(s1.name, "Alice");
    s1.age = 20;
    s1.marks = 85.5;

    // Displaying structure data
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}

