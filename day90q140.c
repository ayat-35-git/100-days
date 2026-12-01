#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;

    scanf("%s", p.name);

    p.gender = FEMALE;

    printf("Name = %s\n", p.name);

    if(p.gender == MALE)
        printf("Gender = Male");
    else
        printf("Gender = Female");

    return 0;
}