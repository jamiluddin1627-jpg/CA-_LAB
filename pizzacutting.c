#include <stdio.h>
int PizzaCut(int n)
{
    if (n == 1)
    {
        return 2;
    }
    else
    {
        return PizzaCut(n - 1) + n;
    }
}
int main()
{
    int n, result;
    printf("Enter the number of cut: ");
    scanf("%d", &n);
    result = PizzaCut(n);
    printf("Pizza is divided into %d pieces.\n", result);
    if (result == ((n * n) + n + 2) / 2)
    {
        printf("The result is Correct!\n");
    }
    else
    {
        printf("The result is Wrong!\n");
    }
}