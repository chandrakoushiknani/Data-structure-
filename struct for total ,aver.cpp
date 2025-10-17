#include <stdio.h>
struct Student {
   float marks;
};
int main() {
    int n;
    float total = 0.0, average;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    struct Student students[n];
    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &students[i].marks);
        total += students[i].marks; // Add to total
    }
    average = total / n;
    printf("\nTotal Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);

    return 0;
}

