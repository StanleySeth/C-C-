#include <stdio.h>

#define MAX_STUDENTS 100

// Structure to store student details
struct Student {
    int id;
    char name[50];
    float mark;
};

// Function declarations
void addStudent(struct Student students[], int *count);
void displayStudents(struct Student students[], int count);
void searchStudent(struct Student students[], int count);
void calculateAverage(struct Student students[], int count);

int main() {
    struct Student students[MAX_STUDENTS];
    int count = 0;
    int choice;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student Details\n");
        printf("2. Display All Students\n");
        printf("3. Search Student by ID\n");
        printf("4. Calculate Average Mark\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        while (scanf("%d", &choice) != 1) {
            printf("Invalid input! Enter a number: ");
            while (getchar() != '\n');
        }

        switch (choice) {
            case 1:
                addStudent(students, &count);
                break;

            case 2:
                displayStudents(students, count);
                break;

            case 3:
                searchStudent(students, count);
                break;

            case 4:
                calculateAverage(students, count);
                break;

            case 5:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}

// Function to add a student
void addStudent(struct Student students[], int *count) {
    if (*count >= MAX_STUDENTS) {
        printf("Student limit reached!\n");
        return;
    }

    printf("Enter student ID: ");
    scanf("%d", &students[*count].id);

    // Check for duplicate student ID
    for (int i = 0; i < *count; i++) {
        if (students[i].id == students[*count].id) {
            printf("This ID already exists!\n");
            return;
        }
    }

    printf("Enter student name: ");
    scanf(" %49[^\n]", students[*count].name);

    printf("Enter student mark (0-100): ");
    scanf("%f", &students[*count].mark);

    if (students[*count].mark < 0 ||
        students[*count].mark > 100) {
        printf("Invalid mark! Enter a mark between 0 and 100.\n");
        return;
    }

    (*count)++;

    printf("Student added successfully!\n");
}

// Function to display all students
void displayStudents(struct Student students[], int count) {
    if (count == 0) {
        printf("No students available.\n");
        return;
    }

    printf("\n----- STUDENT DETAILS -----\n");

    for (int i = 0; i < count; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Mark: %.2f\n", students[i].mark);
    }
}

// Function to search for a student by ID
void searchStudent(struct Student students[], int count) {
    int searchID;
    int found = 0;

    printf("Enter student ID to search: ");
    scanf("%d", &searchID);

    for (int i = 0; i < count; i++) {
        if (students[i].id == searchID) {
            printf("\nStudent found!\n");
            printf("ID: %d\n", students[i].id);
            printf("Name: %s\n", students[i].name);
            printf("Mark: %.2f\n", students[i].mark);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Student not found!\n");
    }
}

// Function to calculate the average mark
void calculateAverage(struct Student students[], int count) {
    float total = 0;

    if (count == 0) {
        printf("No student marks available.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        total += students[i].mark;
    }

    printf("Average mark: %.2f\n", total / count);
}