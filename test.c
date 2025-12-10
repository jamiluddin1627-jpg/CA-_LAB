#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void moves(int n, char a, char b, char c)
{
    if (n == 1)
    {
        printf("Move disk 1 from rod %c to rod %c\n", a, b);
        return;
    }
    else
    {
        moves(n - 1, a, c, b);
        printf("Move disk %d from rod %c to rod %c\n", n, a, b);
        moves(n - 1, c, b, a);
    }
}
int TH(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return 2 * TH(n - 1) + 1;
    }
}
int main()
{
    int n;
    printf("Enter the number of disk: ");
    scanf("%d", &n);
    int res = TH(n);
    printf("Number of Moves: %d\n", res);
    moves(n, 'A', 'C', 'B');
    return 0;
}