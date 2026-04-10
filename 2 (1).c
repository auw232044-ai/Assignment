#include <cs50.h>
#include <stdio.h>

int main()
{
    int total = get_int("Total classes: ");
    int attended = get_int("Attended: ");

    float percent = (attended * 100.0) / total;

    if (percent >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");
        int need = (int)((0.75 * total) - attended + 1);
        printf("%d\n", need);
    }
}
