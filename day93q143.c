#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s[5];
    int highest = 0;

    for(int i = 0; i < 5; i++)
    {
        scanf("%s %d %f",
              s[i].name,
              &s[i].roll,
              &s[i].marks);
    }

    for(int i = 1; i < 5; i++)
    {
        if(s[i].marks > s[highest].marks)
        {
            highest = i;
        }
    }

    printf("Highest marks student:\n");
    printf("Name = %s\n", s[highest].name);
    printf("Roll = %d\n", s[highest].roll);
    printf("Marks = %.2f", s[highest].marks);

    return 0;
}