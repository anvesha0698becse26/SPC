#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, i, len, result;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. String length\n");
        printf("2. String copy\n");
        printf("3. String concatenation\n");
        printf("4. String comparison\n");
        printf("5. String reverse\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of '%s' = %lu\n", str1, strlen(str1));
                break;
            case 2:
                strcpy(temp, str1);
                printf("Copied string = %s\n", temp);
                break;
            case 3:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result > 0)
                    printf("First string is greater\n");
                else
                    printf("Second string is greater\n");
                break;
            case 5:
                len = strlen(str1);
                for (i = 0; i < len; i++)
                    temp[i] = str1[len - 1 - i];
                temp[len] = '\0';
                printf("Reversed string = %s\n", temp);
                break;
            case 6:
                printf("Exiting the program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
