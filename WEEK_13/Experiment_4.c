#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct student s;
    struct student *p = &s;

    scanf("%d", &p->rollno);
    scanf("%49s", p->name);
    scanf("%f", &p->marks);

    printf("%d\n", p->rollno);
    printf("%s\n", p->name);
    printf("%.2f", p->marks);

    return 0;
}
