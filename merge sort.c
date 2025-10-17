#include <stdio.h>
#include <stdlib.h>

// Function to calculate grade
char calculateGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 80) return 'B';
    else if (percentage >= 70) return 'C';
    else if (percentage >= 60) return 'D';
    else if (percentage >= 50) return 'E';
    else return 'F';
}

// Function to display report card
void displayReport(char name[], float totalMarks, int numSubjects) {
    float percentage = (totalMarks / (numSubjects * 100)) * 100;
    char grade = calculateGrade(percentage);

    printf("\n========= STUDENT REPORT CARD =========\n");
    printf("Name          : %s\n", name);
    printf("Total Marks    : %.2f / %d\n", totalMarks, numSubjects * 100);
    printf("Percentage     : %.2f%%\n", percentage);
    printf("Grade          : %c\n", grade);

    if (grade == 'A') printf("Remark: Excellent! ??\n");
    else if (grade == 'B') printf("Remark: Very Good! ??\n");
    else if (grade == 'C') printf("Remark: Good! Keep Improving. ??\n");
    else if (grade == 'D' || grade == 'E') printf("Remark: Needs Improvement. ??\n");
    else printf("Remark: Failed. Better luck next time. ?\n");
}

// Main program with menu
int main() {
    int choice;

    do {
        printf("\n========= STUDENT GRADE CALCULATOR =========\n");
        printf("1. Calculate Grades\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            char name[50];
            int numSubjects;
            float marks[100], totalMarks = 0;

            printf("\nEnter student name: ");
            scanf(" %[^\n]s", name);

            printf("Enter number of subjects: ");
            scanf("%d", &numSubjects);

            for (int i = 0; i < numSubjects; i++) {
                printf("Enter marks for subject %d: ", i + 1);
                scanf("%f", &marks[i]);

                // Error handling for invalid marks
                if (marks[i] < 0 || marks[i] > 100) {
                    printf("Invalid marks! Enter between 0-100.\n");
                    i--; // Re-enter marks
                } else {
                    totalMarks += marks[i];
                }
            }

            // Display result
            displayReport(name, totalMarks, numSubjects);

        } else if (choice != 2) {
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 2);

    printf("Exiting... Have a great day! ??\n");
    return 0;
}

