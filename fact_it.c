#include <stdio.h>
int factorial(int n)
{
    int fact = 1;

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return -1;
    }

    for (int i = 1; i <= n; i++)
    {
        fact *= i;

        if (fact < 0)
        {
            printf("Integer overflow occurred.\n");
            return -1;
        }
    }

    return fact;
}
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    int fact = factorial(number);

    if (fact != -1)
    {
        printf("Factorial of %d = %d\n", number, fact);
    }

    return 0;
}
