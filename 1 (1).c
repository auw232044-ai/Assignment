#include <cs50.h>
#include <stdio.h>

int main()
{
    int battery = get_int("Battery: ");
    int charger = get_int("Charger (1/0): ");

    if (battery < 20 && charger == 0)
    {
        printf("Connect charger immediately\n");
    }
    else if (battery >= 20 && battery <= 80)
    {
        printf("Battery level normal\n");
    }
    else if (battery > 80 && charger == 1)
    {
        printf("Unplug charger to save battery health\n");
    }
}
