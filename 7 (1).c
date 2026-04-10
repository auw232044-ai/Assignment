#include <cs50.h>
#include <stdio.h>

int main()
{
    int pin;
    int attempts = 0;

    while (attempts < 3)
    {
        pin = get_int("PIN: ");

        if (pin == 5555)
        {
            printf("Access Granted\n");
            return 0;
        }

        attempts++;
    }

    printf("Account Locked\n");
}
