// CS50x Week 1 — Hello, It's Me
// Date: 4 December 2026 (13 Azar 1405)
// Assignment: Prompt the user for their name and greet them by name,
// printing "hello, <name>" using get_string from the CS50 library.
// Submitted with check50 5/5 and style50 1.00.

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string name = get_string("What's your name? ");
    printf("hello, %s\n", name);
}
