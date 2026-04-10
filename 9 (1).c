#include <cs50.h>
#include <stdio.h>

int main()
{
    int n = get_int("Number: ");
    int sum = 0;
    int odd = 0;

    while (n > 0)
    {
        int digit = n % 10;
        sum += digit;

        if (digit % 2 != 0)
        {
            odd++;
        }

        n /= 10;
    }

    printf("%d\n", sum);
    printf("%d\n", odd);
}
