#include <stdio.h>

void print_row(int n);

int main(void)
{
    for(int r = 0; r < 3; r++)
    {
        const int n = 3;
        print_row(3);
    }
}

void print_row(int n)
{
    for(int i = 0; i < 3; i++)
    {
        printf("#");
    }
    printf("\n");
}
