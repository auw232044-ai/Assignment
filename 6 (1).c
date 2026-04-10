#include <cs50.h>
#include <stdio.h>

int main()
{
    int total = 0;
    int below = 0;

    for (int i = 0; i < 7; i++)
    {
        int h = get_int("Hours: ");
        total += h;

        if (h < 2)
        {
            below++;
        }
    }

    printf("%d\n", total);
    printf("%.2f\n", total / 7.0);
    printf("%d\n", below);
}
