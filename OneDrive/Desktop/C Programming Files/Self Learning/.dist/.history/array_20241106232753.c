#include <stdio.h>
// arrays = format specifier then variable name then [] known as straight or square brackets then equals then the value and 
//          surround it with braces
//        = data structure that can store many values of the same data type
int main()
{
    double price [] = { 69.1, 9.11, 4.20, 61.66, 69.69, 69.96};
    // add here ng straight brackets then every element dun sa array starts numbering as 0

    //printf("%d bytes\n", sizeof(price));
    
    for(int i = 0; i < sizeof(price)/sizeof(price[0]); i++)
    {
        printf("$%.2lf\n", price[i]);
    }
    
    return 0;
}