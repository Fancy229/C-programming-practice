#include <stdio.h>
void calculateprice(float value);
int main()
{
    float value = 100.0;
    calculateprice(value);            // function call -- this will print 118.000000
    printf("value is : %f\n", value); // this will print actual value which is 100.0
    return 0;
}
void calculateprice(float value)
{
    value = value + (0.18 * value);
    printf("final price is : %f\n", value);
}
