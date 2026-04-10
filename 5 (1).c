#include <cs50.h>
#include <stdio.h>

int main()
{
    int type = get_int("User type: ");
    int pass = get_int("Password: ");

    if (type == 1 && pass == 1234)
    {
        printf("Welcome Admin Panel\n");
    }
    else if (type == 2 && pass == 2222)
    {
        printf("Welcome Teacher Panel\n");
    }
    else if (type == 3 && pass == 3333)
    {
        printf("Welcome Student Panel\n");
    }
    else
    {
        printf("Invalid password\n");
    }
}
