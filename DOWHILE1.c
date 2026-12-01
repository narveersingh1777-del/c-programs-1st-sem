#include <stdio.h>

int main(void)
{
    int age;
    char again;

    do
    {
        printf("Enter your age: ");
        if (scanf("%d", &age) != 1)
        {
            printf("Invalid age.\n");
            return 1;
        }

        if (age >= 18)
        {
            printf("You are eligible to vote.\n");
        }
        else
        {
            printf("You are not eligible to vote.\n");
        }

        printf("Check another age? (y/n): ");
        if (scanf(" %c", &again) != 1)
        {
            printf("Could not read your response.\n");
            return 1;
        }
    } while (again == 'y' || again == 'Y');

    return 0;
}
