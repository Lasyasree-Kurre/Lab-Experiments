#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    char *p;
    int lower = 0, upper = 0, digit = 0, other = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0')
    {
        if(islower((unsigned char)*p))
            lower++;
        else if(isupper((unsigned char)*p))
            upper++;
        else if(isdigit((unsigned char)*p))
            digit++;
        else if(*p != '\n')
            other++;

        p++;
    }

    printf("Lowercase = %d\n", lower);
    printf("Uppercase = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d\n", other);

    return 0;
}
