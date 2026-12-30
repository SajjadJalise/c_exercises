// CS50x Week 1 — Cash
// Date: 17 December 2026 (26 Azar 1405)
// Assignment: Prompt the user for an amount of change owed, in cents
// (re-prompting until it is non-negative), and print the minimum
// number of coins (25, 10, 5 and 1 cent) needed, using a greedy
// algorithm. In the 2026 spec the input is already in cents.
// Submitted with check50 10/10 and style50 1.00.

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int cents;
    do
    {
        cents = get_int("Change owed: ");
    }
    while (cents < 0);

    int coins = 0;
    while (cents >= 25)
    {
        cents -= 25;
        coins++;
    }
    while (cents >= 10)
    {
        cents -= 10;
        coins++;
    }
    while (cents >= 5)
    {
        cents -= 5;
        coins++;
    }
    while (cents >= 1)
    {
        cents -= 1;
        coins++;
    }

    printf("%i\n", coins);
}
