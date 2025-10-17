#include <stdio.h>
#include <stdlib.h>
#include <string.h>  // Added for strcpy or strncpy

struct student {
    char name[30];
    int cp, m, b, c;
    float tot;
};

int main(int argc, char *argv[]) {
    struct student s1;
    
    if (argc >= 6) {
        // Safe string copy
        strncpy(s1.name, argv[1], sizeof(s1.name) - 1);
        s1.name[sizeof(s1.name) - 1] = '\0';  // Ensure null-termination

        s1.cp = atoi(argv[2]);
        s1.m  = atoi(argv[3]);
        s1.b  = atoi(argv[4]);
        s1.c  = atoi(argv[5]);
        s1.tot = s1.cp + s1.m + s1.b + s1.c;

        printf("Student name and total marks:\n");
        printf("%s\t\t%.2f\n", s1.name, s1.tot);  // Limited to 2 decimal places
    } else {
        printf("Usage: %s <name> <cp> <m> <b> <c>\n", argv[0]);  // Clear error message
    }
    
    printf("24B11CS410\n");  // Added newline for clarity
    return 0;
}

