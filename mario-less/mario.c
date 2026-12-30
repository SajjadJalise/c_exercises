// CS50x Week 1 — Mario (Less)
// Date: 17 December 2026 (26 Azar 1405)
// Assignment: Prompt the user for a height (re-prompting until it is
// at least 1) and print a right-aligned pyramid of hashes of that
// height, like the pyramids in Super Mario Bros.
// Submitted with check50 10/10 and style50 1.00.

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1);

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < height - i - 1; j++)
        {
            printf(" ");
        }
        for (int j = 0; j < i + 1; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}
