#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter roll number, name and marks: ");
    scanf("%d %s %f", &s1.roll, s1.name, &s1.marks);

    s2 = s1;

    printf("\nCopied Structure Details\n");
    printf("Roll Number: %d\n", s2.roll);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}
