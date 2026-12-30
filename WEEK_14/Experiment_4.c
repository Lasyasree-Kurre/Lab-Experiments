#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union Data d;

    printf("Enter integer: ");
    scanf("%d", &d.i);
    printf("Integer = %d\n", d.i);

    printf("Enter character: ");
    scanf(" %c", &d.ch);
    printf("Character = %c\n", d.ch);

    printf("Enter float: ");
    scanf("%f", &d.f);
    printf("Float = %.2f\n", d.f);

    return 0;
}
