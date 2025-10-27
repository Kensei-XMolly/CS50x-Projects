#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // step 1 get the user's card number
    long number = get_long("Enter card number: ");
    long temp = number;
    int sum = 0;
    int count = 0;
    bool alternative = true;

    // step 2 applying luhn's algorithm
    while (temp > 0)
    {
        int digit = temp % 10;
        if (alternative)
        {
            sum += digit;
        }
        else
        {
            int doubled = digit * 2;
            if (doubled > 9)
            {
                doubled = (doubled % 10) + (doubled / 10);
            }
            sum += doubled;
        }
        alternative = !alternative;
        temp /= 10;
        count++;
    }

    // step 3 checking if it's valid
    if (sum % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }
    // step 4 identify the card
    long start = number;
    while (start >= 100)
    {
        start /= 10;
    }

    if (count == 15 && (start == 34 || start == 37))
    {
        printf("AMEX\n");
    }
    else if (count == 16 && (start > 50 && start < 56))
    {
        printf("MASTERCARD\n");
    }
    else if ((count == 13 || count == 16) && (start / 10) == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
