#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long input = get_long("Number: ");
    long copy = input;
    int times = 0;
    int altsum = 0;
    int normalsum = 0;

    // Luhn's Algorithm
    while (copy > 0)
    {
        int mod = copy % 10;

        if (times % 2 == 0)
        {
            normalsum += mod;
        }
        else
        {
            int twice = mod * 2;
            altsum += (twice / 10) + (twice % 10);
        }

        copy /= 10;
        times++;
    }

    int total = altsum + normalsum;

    // Check validity
    if (total % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    // Check card type
    long start = input;
    while (start >= 100)  // reduce until only first 2 digits remain
    {
        start /= 10;
    }

    if ((start == 34 || start == 37) && times == 15)
    {
        printf("AMEX\n");
    }
    else if ((start >= 51 && start <= 55) && times == 16)
    {
        printf("MASTERCARD\n");
    }
    else if ((start / 10 == 4) && (times == 13 || times == 16))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
