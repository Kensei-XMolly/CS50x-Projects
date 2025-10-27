#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;
    do
    {
        height = get_int("Pyramid Heigh? ");
    }
    while (height < 1 || height > 8);
    // Loop each row
    for (int i = 1; i <= height; i++)
    {
        // space
        for (int j = 0; j < height - i; j++)
        {
            printf(" ");
        }

        // left hashes
        for (int k = 0; k < i; k++)
        {
            printf("#");
        }

        // gap
        printf("  ");

        // right hashes
        for (int d = 0; d < i; d++)
        {
            printf("#");
        }

        // next row
        printf("\n");
    }
}
