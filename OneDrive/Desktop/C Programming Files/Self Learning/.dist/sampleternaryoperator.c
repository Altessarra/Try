#include <stdio.h>

int findMax (int x, int y)
{
    if (x > y)
    {
        return x;
    }
    else
    {
        return y;
    }
    return (x > y) ? x : y; //? = true, : = false
}

int main()
{
    int max = findMax (6969, 420420);

    printf("%d", max);

    return 0;
}
