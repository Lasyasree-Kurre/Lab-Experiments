#include <stdio.h>

int main()
{
    FILE *fp;
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    fp = fopen("file.dat", "wb");

    fwrite(&num, sizeof(num), 1, fp);
    fclose(fp);

    fp = fopen("file.dat", "rb");

    fread(&num, sizeof(num), 1, fp);

    printf("Number read from file = %d\n", num);

    fclose(fp);

    return 0;
}
