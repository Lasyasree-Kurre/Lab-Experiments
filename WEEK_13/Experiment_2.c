#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct student s[100];
    int n, i;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &s[i].rollno);
        scanf("%49s", s[i].name);
        scanf("%f", &s[i].marks);
    }

    for(i = 0; i < n; i++)
    {
        printf("%d %s %.2f\n",
               s[i].rollno, s[i].name, s[i].marks);
    }

    return 0;
}
