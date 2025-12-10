#include <stdio.h>
int GU(int m, int n)
{
    if (m == n)
    {
        return m * m;
    }
    else
    {
        return (m * m + GU(m + 1, n));
    }
}
int main()
{
    int m, n;
    printf("Enter the value for m: ");
    scanf("%d", &m);
    printf("Enter the value for n: ");
    scanf("%d", &n);
    printf("%d ", GU(m, n));
}