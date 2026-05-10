#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long input = get_long("Number: ");
    long copy = input;
    int times = 0;
    int altsum = 0;
    int normalsum =0;
    int total;

    while(copy>0)
    {
        int mod = copy%10; //get last number
        if (mod!=0) //reduce copy
        {
            copy = (copy)/10;
        }
        else
        {
            copy = copy/10;
        }
        times++; //counter
        if (times%2 ==0)
        {
            int twice = mod*2;
            altsum += (twice / 10) + (twice % 10); // sum digits
        }
        else
        {
            normalsum = normalsum + mod;
        }
        total = altsum+normalsum;
    }
    if (total%10 == 0)
    {
        while (input>100)
        {
            if ((input%10) == 0)
            {
                input /=10;
            }
            else
            {
                input = (input - (input%10))/10;
            }
        }
        if (input == 34 || input == 37)
        {
            printf("AMEX\n");
        }
        else if (input >=51 && input <=55)
        {
            printf("MASTERCARD\n");
        }
        else if (input == 4 || (input >=40 && input<=49))
        {
            printf("VISA\n");
        }
        else
        {
            return 1;
        }

    }
    else
    {
        printf("INVALID\n");
    }

}
