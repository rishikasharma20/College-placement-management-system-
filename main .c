
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float cgpa;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("COLLEGE PLACEMENT MANAGEMENT SYSTEM\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter Student %d Details\n", i+1);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);
    }

    printf("\n--- PLACEMENT ELIGIBLE STUDENTS ---\n");

    for(i = 0; i < n; i++) {
        if(s[i].cgpa >= 6.0) {
            printf("\nRoll No: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nCGPA: %.2f", s[i].cgpa);
            printf("\nStatus: Eligible\n");
        }
        else {
            printf("\n%s - Not Eligible\n", s[i].name);
        }
    }

    return 0;
}
