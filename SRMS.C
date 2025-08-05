#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    int roll;
    float marks;
};

struct Student students[MAX];
int count = 0;

void addStudent() {
    printf("Enter name: ");
    scanf("%s", students[count].name);
    printf("Enter roll number: ");
    scanf("%d", &students[count].roll);
    printf("Enter marks: ");
    scanf("%f", &students[count].marks);
    count++;
}

void displayAll() {
    printf("\nAll Student Records:\n");
    for (int i = 0; i < count; i++) {
        printf("Name: %s, Roll: %d, Marks: %.2f\n", students[i].name, students[i].roll, students[i].marks);
    }
}

void searchByRoll() {
    int roll;
    printf("Enter roll number to search: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("Found: %s, Marks: %.2f\n", students[i].name, students[i].marks);
            return;
        }
    }
    printf("Student not found.\n");
}

void displayAverageAndTopper() {
    float sum = 0;
    int topperIndex = 0;
    for (int i = 0; i < count; i++) {
        sum += students[i].marks;
        if (students[i].marks > students[topperIndex].marks) {
            topperIndex = i;
        }
    }
    if (count > 0) {
        printf("Average Marks: %.2f\n", sum / count);
        printf("Topper: %s with %.2f marks\n", students[topperIndex].name, students[topperIndex].marks);
    } else {
        printf("No students to calculate.\n");
    }
}

int main() {
    int choice;
    do {
        printf("\n--- SmartStudent Menu ---\n");
        printf("1. Add Student\n2. Display All\n3. Search by Roll\n4. Average & Topper\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayAll(); break;
            case 3: searchByRoll(); break;
            case 4: displayAverageAndTopper(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 5);

    return 0;
}
