//Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
#include <stdio.h>
#define COLLEGE "Chitkara University"

int globalNum = 50;

int main()
{
    int studentAge = 18;
    float cgpa = 8.5;
    char grade = 'A';
    const int MAX_MARKS = 100;
    int globalNum = 10;

    printf("College : %s\n", COLLEGE);
    printf("Age     : %d\n", studentAge);
    printf("CGPA    : %.1f\n", cgpa);
    printf("Grade   : %c\n", grade);
    printf("Maximum marks : %d\n", MAX_MARKS);
    printf("Local globalNum : %d\n", globalNum);

    {
        int globalNum = 99;
        printf("Inner block globalNum : %d\n", globalNum);
    }
    printf("After the block globalNum : %d\n", globalNum);
    return 0;
}
