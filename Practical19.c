#include <stdio.h>

int checkPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int low, high, i;

    printf("Enter the lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (checkPrime(i) == 1)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
