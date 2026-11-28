
#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks1, marks2, marks3;
};

struct Student s[100];
int count = 0;

void addStudent() {
    if (count >= 100) {
        printf("Student limit reached!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s[count].roll);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", s[count].name);

    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f",
          &s[count].marks1,
          &s[count].marks2,
          &s[count].marks3);

    count++;
    printf("\nStudent Added Successfully!\n");
}

void displayStudents() {
    int i;

    if (count == 0) {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    for (i = 0; i < count; i++) {
        float total = s[i].marks1 +
                      s[i].marks2 + s[i].marks3;

        printf("\nRoll Number: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %.2f", total);
        printf("\nPercentage: %.2f%%\n", total / 3);
    }
}

void searchStudent() {
    int roll, i, found = 0;

    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            printf("\nStudent Found!");
            printf("\nName: %s", s[i].name);
            printf("\nRoll Number: %d\n", s[i].roll);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent Not Found!\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}
