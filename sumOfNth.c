#include <stdio.h>
int sumOfN(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return n + sumOfN(n - 1);
    }
}
int main()
{
    int n;
    printf("Enter the value of nth: ");
    scanf("%d", &n);
    printf("Sum of nth: %d", sumOfN(n));
}
