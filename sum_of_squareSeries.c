#include <stdio.h>
int main()
{
    int n;
    int i;
    int sum = 0;
    printf("Enter the range: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        sum = sum + (i * i);
        printf("%d^2", i);
        if (i < n)
        {
            printf(" + ");
        }
    }
    printf("\nSum of square of given range is: %d", sum);
    return 0;
}
