#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1)
        return n;

    int prev = 0;
    int current = 1;
    int next, i;

    for (i = 2; i <= n; i++)
    {
        next = prev + current;
        prev = current;
        current = next;
    }
    return current;
}

int main()
{
    int n;
    printf("Enter the position to find Fibonacci series: ");
    scanf("%d", &n);

    printf("Fibonacci series at position %d is: %d\n", n, fibonacci(n));

    return 0;
}
