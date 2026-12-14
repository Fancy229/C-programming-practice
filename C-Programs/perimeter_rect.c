// write a program to calculate perimeter of rectangle.
// formula:- perimeter of rectangle is : p = 2*length + 2*width

#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter a:");
    scanf("%d", &a);

    printf("Enter b:");
    scanf("%d", &b);

    // printf("the perimeter of rectangle is: %d", 2 * a + 2 * b);
    printf("the perimeter of rectangle is = %d", 2 * (a + b));
    return 0;
}