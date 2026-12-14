#include <stdio.h>
int main()
{
    int age = 22;
    int *ptr = &age;

    // & = this is used to know the address of operator. age value is 22 and address of age is 6422300
    // * = this is used to know the value at address operator

    // address
    // printf("%p\n", &age); // this will print value of address of age in hexadecimal format

    printf("%u\n", &age); // &age and ptr both has same output because &age means address of age is stored in ptr variable so value of ptr variable and address of age is same.
    printf("%u\n", ptr);

    printf("%u\n", &ptr); // age memory address is stored in ptr so ptr value is as same as age memory address but ptr variable also has a memory address. We used &ptr for printing ptr memory address.
    return 0;
}