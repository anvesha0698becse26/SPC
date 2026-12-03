//Write a program to print the following patterns: (a) left-aligned triangle of stars with 6 rows, (b) right-aligned (pyramid) triangle of stars with 6 rows.
include <stdio.h>

int main()
{
    int i, j, rows = 6;

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
