#include <stdio.h>
int main()
{
    int p, t, c;
    scanf("%d %d %d", &p, &t, &c);
    if (p < 0 || p > 5 || t <= 0 || c < 0) {
        printf("Invalid input\n");
    }
    else if (p == 5 && t <= 90 && c == 0) {
        printf("Direct finalist\n");
    }
    else if (p == 5) {
        printf("Qualified\n");
    }
    else if (p == 4 && t <= 120 && c <= 2) {
        printf("Qualified\n");
    }
    else if (p == 4) {
        printf("Waitlisted\n");
    }
    else if (p == 3 && c == 0) {
        printf("Waitlisted\n");
    }
    else {
        printf("Not qualified\n");
    }
    return 0;
}
