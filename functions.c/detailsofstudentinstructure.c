#include<stdio.h>

struct Student {
    float grade;
    char Name[50];
    int Age;
};

int main() {
    struct Student student;

    printf("Enter name: ");
    scanf("%s", student.Name);  // No & needed for strings

    printf("Enter age: ");
    scanf("%d", &student.Age);

    printf("Enter grade: ");
    scanf("%f", &student.grade);

    printf("\nStudent Details:\n");
    printf("Name : %s\n", student.Name);
    printf("Age  : %d\n", student.Age);
    printf("Grade: %.2f\n", student.grade);  // %.2f for cleaner float

    return 0;
}