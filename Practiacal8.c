//Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
int main()
{
    int a, b, c, max;
    int x = 17, y = 5;
    float f = 7.89;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number is %d\n", max);

    printf("\nType Casting\n");
    printf("17 / 5 without casting = %d\n", x / y);
    printf("17 / 5 with casting    = %.2f\n", (float)x / y);
    printf("Float %.2f to int      = %d\n", f, (int)f);
    printf("Char %c to int         = %d\n", ch, (int)ch);
    printf("Int 98 to char         = %c\n", (char)98);
    return 0;
}
