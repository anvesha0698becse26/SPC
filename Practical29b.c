#include <stdio.h>

struct Employee
{
    int id[5];
    char name[5][30];
    float salary[5];
};

int main()
{
    struct Employee emp;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp.id[i]);
        printf("Name: ");
        scanf("%s", emp.name[i]);
        printf("Salary: ");
        scanf("%f", &emp.salary[i]);
    }

    printf("\nID\tName\t\tSalary\n");
    for (i = 0; i < 5; i++)
        printf("%d\t%-10s\t%.2f\n", emp.id[i], emp.name[i], emp.salary[i]);
    return 0;
}
