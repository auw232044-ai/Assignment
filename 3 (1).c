#include <cs50.h>
#include <stdio.h>

int main()
{
    int age = get_int("Age: ");
    int day = get_int("Day (1 weekend 0 weekday): ");

    if (age < 10)
    {
        printf("60\n");
    }
    else if (age <= 25)
    {
        if (day == 0)
        {
            printf("100\n");
        }
        else
        {
            printf("120\n");
        }
    }
    else
    {
        if (day == 0)
        {
            printf("140\n");
        }
        else
        {
            printf("160\n");
        }
    }
}
