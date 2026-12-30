#include <stdio.h>
#include <stdlib.h>

struct student
{
    int rollno;
    char name[50];
    int marks;
};

int main()
{
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));

    for(i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks: ");
        scanf("%d%s%d", &s[i].rollno, s[i].name, &s[i].marks);
    }

    printf("\nFailed Students List:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks < 35)
        {
            printf("%d %s %d\n",
            s[i].rollno, s[i].name, s[i].marks);
        }
    }

    free(s);

    return 0;
}
