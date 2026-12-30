#include <stdio.h>

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float div(float a, float b)
{
    return a / b;
}

int main()
{
    float a, b;
    int ch;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Result = %.2f", add(a, b));
            break;

        case 2:
            printf("Result = %.2f", sub(a, b));
            break;

        case 3:
            printf("Result = %.2f", mul(a, b));
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", div(a, b));
            else
                printf("Division by zero not possible");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
