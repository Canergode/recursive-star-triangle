#include <stdio.h>
#include <stdlib.h>

// Recursively print star triangle from limit down to 1
void starTriangle(int limit)
{
    int i;

    if (limit == 0)
    {
        return;
    }
    else
    {
        // Print stars for current row
        for (i = 0; i < limit; i++)
        {
            printf(" *");
        }
        printf("\n");

        // Recursively print next row with one less star
        starTriangle(limit - 1);
    }
}

int main()
{
    int upperLimit;

    printf("Enter the upper limit for stars:\n");
    scanf("%d", &upperLimit);

    printf("\n\n");
    starTriangle(upperLimit);

    return 0;
}
