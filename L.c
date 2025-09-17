#include <stdio.h>
int main()
{
    int num1 = 0, num2 = 0;

    printf("Enter an number");
    scanf("%d", &num1);

    printf("Enter an number");
    scanf("%d", &num2);

    if (num1 % num2 == 0)
    {
        printf("%d Is a multiple of %d", num1, num2); // If the remainder of the division is zero, then the number 1 is a service of the number 2.
    }
    if (num1 % num2 != 0)
    {
        printf("%d Is not a multiple of %d", num1, num2); // If the remainder of the division is not zero, then the number 1 is not a multiple of the number 2.
    }

    return 0;
}