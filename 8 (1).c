#include <cs50.h>
#include <stdio.h>

int main()
{
    int booked = 0;
    int empty = 40;

    for (int i = 0; i < 40; i++)
    {
        int x = get_int("Seat (1/0): ");

        if (x == 1)
        {
            booked++;
            empty--;
        }

        if (booked == 40)
        {
            break;
        }
    }

    printf("%d\n", booked);
    printf("%d\n", empty);
}
