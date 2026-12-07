#include <stdio.h>
int sum(int i, int n)
{
    if (i == n)
        return n;
    return i + sum(i + 1, n);
}

int main()
{
    int n;
    scanf("%d", &n);
    int ans = sum(1, n);
    printf("\nTotal Token Points: %d\n", ans);
}