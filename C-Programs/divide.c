// Write a program to check if the number is divisible by 2 or not.

#include <stdio.h>
#include <math.h>
int main()
{
    int x;
    printf("Enter your number:");
    scanf("%d", &x);
    printf("%d", x % 2 == 0); // if num is divisible o/p will be 1 if not then it will print 0
    return 0;
}