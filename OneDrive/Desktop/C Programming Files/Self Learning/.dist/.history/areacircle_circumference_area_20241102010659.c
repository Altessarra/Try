#include <stdio.h>

int main()
{
    int radius;
    const float PI = 3.14;
    float area, perimeter;

    printf("What is the radius of the Circle? ");
    scanf("%d", &radius);

    perimeter = 2 * 3.14 * radius; 
    printf("Perimeter of the rectangle = %f inches\n", perimeter);

    area = 3.14 * radius * radius;
    printf("Area of the circle = %f square inches", area);

    return 0;
}