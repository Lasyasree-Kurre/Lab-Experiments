#include <stdio.h>

struct date
{
    int day, month, year;
};

struct student
{
    int rollno;
    char name[50];
    struct date dob;
};

int main()
{
    struct student s;

    scanf("%d", &s.rollno);
    scanf("%49s", s.name);
    scanf("%d %d %d",
          &s.dob.day, &s.dob.month, &s.dob.year);

    printf("%d\n", s.rollno);
    printf("%s\n", s.name);
    printf("%d/%d/%d",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
