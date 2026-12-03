#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, highest, lowest;
    float average;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    highest = marks[0];
    lowest = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / 5;

    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n", lowest);
    return 0;
}
