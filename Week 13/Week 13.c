#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i, total = 0;

    if(argc < 3 || argc % 2 == 0)
    {
        printf("Usage: program name marks [name marks ...]");
        return 1;
    }

    printf("Student Details:\n");

    for(i = 1; i < argc; i += 2)
    {
        printf("Name: %s\n", argv[i]);
        printf("Marks: %d\n", atoi(argv[i + 1]));

        total = total + atoi(argv[i + 1]);
    }

    printf("Total Marks = %d", total);

    return 0;
}
