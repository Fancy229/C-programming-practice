// Write a program to calculate perimeter of rectangle.
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a:");
    scanf("%d", &a);
    printf("Enter b:");
    scanf("%d", &b);

    printf("The perimeter of rectangle is :%d", 2 * (a + b));
    return 0;
}