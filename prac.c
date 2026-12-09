#include<stdio.h>
#include<string.h>


#define MAX_STUDENTS 100

struct Student {
    int id;
    char name[50];
    float mark;
};

void addStudent(struct Student students[], int *count);
void displayStudents(struct Student students[], int count);
void searchStudent(struct Student students[], int count);
void calculateAverage(struct Student students[], int count);

int main(){
    // Define a new datatype for the student structure.
    struct Student student[MAX_STUDENTS];
    int count = 0;
    int choice;

    do
    {
        printf("\n==== STUDENT MANAGEMENT SYSTEM=====\n ");
        printf("1. Add Student Details\n");
        printf("2. Display All Students\n");
        printf("3. Search Students\n");
        printf("4. Calculate Average Mark\n");
        printf("5. Exit\n");
        printf("Enter Your Choice");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent(student, &count);
                break;
            case 2:
                displayStudents(student, count);
                break;
            case 3:
                searchStudent(student, count);
                break;
            case 4:
                calculateAverage(student, count);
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
