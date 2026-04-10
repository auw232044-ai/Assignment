#include <cs50.h>
#include <stdio.h>

int main()
{
    int units = get_int("Units: ");
    int bill = 0;

    if (units <= 100)
    {
        bill = units * 5;
    }
    else if (units <= 200)
    {
        bill = 100 * 5 + (units - 100) * 6;
    }
    else
    {
        bill = 100 * 5 + 100 * 6 + (units - 200) * 8;
    }

    float total = bill;

    if (total > 1000)
    {
        total = total + (total * 0.10);
    }

    printf("%.2f\n", total);
}
