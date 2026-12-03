#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("i = %d\n", i);
    }

    i = 1;
    loop:
    if (i <= 5)
    {
        printf("goto: %d\n", i);
        i++;
        goto loop;
    }
    return 0;
}
