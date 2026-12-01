#include <stdio.h>

enum Day
{
    SUN,
    MON,
    TUE,
    WED,
    THU,
    FRI,
    SAT
};

int main()
{
    char names[7][10] =
    {
        "SUN", "MON", "TUE", "WED",
        "THU", "FRI", "SAT"
    };

    for(int i = SUN; i <= SAT; i++)
    {
        printf("%s = %d\n", names[i], i);
    }

    return 0;
}