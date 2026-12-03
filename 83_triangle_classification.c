/* Triangle Classification */

#include <stdio.h>

int main()
{
    int QuestionAttempted, Penalties, Time;

    printf("ENTER THE NUMBER OF QUESTIONS SOLVED: ");
    scanf("%d", &QuestionAttempted);

    printf("ENTER THE NUMBER OF PENALTIES: ");
    scanf("%d", &Penalties);

    printf("ENTER THE TIME TAKEN: ");
    scanf("%d", &Time);

    if (QuestionAttempted >= 0 && QuestionAttempted <= 5)
    {
        if (Time >= 0 && Time <= 120)
        {
            if (QuestionAttempted == 5)
            {
                if (Penalties >= 0 && Penalties <= 2)
                {
                    if (Time <= 90 && Penalties == 0)
                    {
                        printf("DIRECT FINALIST");
                    }
                    else if (Time <= 120 && Penalties <= 2)
                    {
                        printf("QUALIFIED");
                    }
                }
                else
                {
                    printf("YOU FAILED");
                }
            }

            else if (QuestionAttempted == 4)
            {
                if (Time <= 120 && Penalties <= 2)
                {
                    printf("QUALIFIED");
                }
                else
                {
                    printf("WAITED-LIST");
                }
            }

            else if (QuestionAttempted == 3)
            {
                if (Penalties == 0)
                {
                    printf("WAITED-LIST");
                }
                else if (Penalties > 0)
                {
                    printf("NOT QUALIFIED");
                }
            }

            else
            {
                printf("YOU FAILED");
            }
        }
        else
        {
            printf("YOU FAILED");
        }
    }
    else
    {
        printf("YOU FAILED");
    }

    return 0;
}


// 9. Triangle validation and classification — medium
// Input three positive integer side lengths.
// First determine whether they form a valid triangle. If valid, classify it as:
// Equilateral
// Isosceles
// Scalene
// Otherwise print Invalid triangle.
// Test cases: (3, 3, 3) → Equilateral; (3, 3, 5) → Isosceles; (3, 4, 5) → Scalene; (1, 2, 3) → Invalid triangle.


#include <stdio.h>
