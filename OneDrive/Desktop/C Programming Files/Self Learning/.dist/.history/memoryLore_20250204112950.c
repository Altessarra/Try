#include <stdio.h>

int main()
{   
    // memory = array of bytes in RAM (similar to a street)
    // memory block = single unit of byte in a memory which is used to hold some value (similar to a house on a street)
    // memory address = address where memory block is located (similar to a house address) 

    double a = 'X';
    double b = 'Y';
    double c = 'Z';

    //Number of Bytes
    printf("%d bytes\n", sizeof(a));
    printf("%d bytes\n", sizeof(b));
    printf("%d bytes\n", sizeof(c));
    
    //Memory Address
    printf("%p\n", &a);
    printf("%p\n", &b);
    printf("%p\n", &c);

    return 0;
}