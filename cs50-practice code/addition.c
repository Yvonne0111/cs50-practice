#include <stdio.h>
#include <cs50.h>

int main(){
    int a = get_int("What's a? ");
    int b = get_int("What's b? ");
    int sum = a + b;
    printf("Sum = %d\n", sum);
}
