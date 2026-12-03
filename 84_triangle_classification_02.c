/* Triangle Classification */

#include <stdio.h>

int main()
{
    int side1, side2, side3;
    printf("ENTER THE 1 SIDE OF TRIANGLE\n");
    scanf("%d", &side1);
    printf("ENTER THE 2 SIDE OF TRIANGLE\n");
    scanf("%d", &side2);
    printf("ENTER THE 3 SIDE OF TRIANGLE\n");
    scanf("%d", &side3);
    if (side1 + side2 > side3 && side1 + side3 > side2 && side2 + side3 > side1)
    {
        if (side1 == side2 && side2 == side3)
        {
            printf("EQUILATERAL TRIANGLE\n");
        }
        else if (side1 == side2 || side1 == side3 || side2 == side3)
        {
            printf("ISOSCELES TRIANGLE\n");
        }
        else
        {
            printf("SCALENE TRIANGLE\n");
        }
    }
    else
    {
        printf("INVALID TRIANGLE\n");
    }
    return 0;
}


#include <stdio.h>
