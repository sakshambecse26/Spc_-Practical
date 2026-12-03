/* D D D D D */

#include <stdio.h>

int main()
{
    int eng , hind , maths, sst , sci;
    scanf("%d %d %d %d %d",&eng , &hind , &maths , &sst , &sci);
    int total = 0;
    int average = 0;
    if (eng >= 0 && eng<= 100 || hind >= 0 && hind <= 100 || maths>= 0 && maths <= 100 || sst >= 0 && sst <= 100 || sci >= 0 && sci <= 100)
    {
        total = eng+hind+maths+sst+sci;
        printf("THE TOTAL MARKS = %d\n",total);

        average = ;
        printf("THE AVERAGE = %d\n",average);

    }
    else{
        printf("INVALID INPUT\n");
    }

    return 0;
}

#include <stdio.h>
