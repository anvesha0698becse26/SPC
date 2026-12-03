#include <stdio.h>

int count = 100;

void counter()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int count;

    printf("Calling counter() three times\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nextern variable count = %d\n", count);
    return 0;
}
