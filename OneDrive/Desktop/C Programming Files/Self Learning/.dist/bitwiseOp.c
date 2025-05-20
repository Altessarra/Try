#include <stdio.h>
#include <ctype.h>

int main()
{
    int x = 12;
    int y = 6;
    int z = 0;

    z = x & y;                  // IF BOTH ARE 1 ON X AND Y, THEN ASSIGN 1 TO Z
    printf("AND = %d\n", z);

    z = x | y;                  // NEED AT LEAST ONE 1 TO ASSIGN 1 TO Z
    printf("OR = %d\n", z);

    z = x ^ y;                  // NEED 1 TO ASSIGN TO Z; IF THERE ARE TWO 1s THEN IT DOESN'T ASSIGN
    printf("XOR = %d\n", z);

    z = x << 1;                 // GO 1 SPACE TO THE LEFT
    printf("LSHIFT = %d\n", z);

    z = x >> 1;                 // GO 1 SPACE TO RIGHT
    printf("RSHIFT = %d\n", z);

    return 0;
}