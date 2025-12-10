#include <stdio.h>
int SH(int m, int n)
{
    int d = (m + n) / 2;
    if (m == n)
    {
        return m * m;
    }
    else
    {
        return SH(m, d) + SH(d + 1, n);
    }
}
int main()
{
    int m, n;
    printf("Enter the value for m: ");
    scanf("%d", &m);
    printf("Enter the value for n: ");
    scanf("%d", &n);
    printf("%d ", SH(m, n));
}