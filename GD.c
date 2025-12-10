#include <stdio.h>
int GD(int m, int n)
{
    if (m == n)
    {
        return n * n;
    }
    else
    {
        return (GD(m, n - 1) + n * n);
    }
}
int main()
{

    int m, n;
    printf("Enter the value for m: ");
    scanf("%d", &m);
    printf("Enter the value for n: ");
    scanf("%d", &n);
    printf("%d ", GD(m, n));
}