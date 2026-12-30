#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    printf("Enter text: ");
    gets(str);

    fp = fopen("sample.dat", "wb");

    fwrite(str, sizeof(char), sizeof(str), fp);

    fclose(fp);

    fp = fopen("sample.dat", "rb");

    fread(str, sizeof(char), sizeof(str), fp);

    printf("\nFile contents: %s", str);

    fclose(fp);

    return 0;
}
