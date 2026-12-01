// 5. Power calculation (x^n)
#include <stdio.h>

int power(int x, int n)
{
    if (n == 0)
    {
        return 1;
    }
    return x * power(x, n - 1);
}

int main()
{
    int x, n;
    scanf("%d %d", &x, &n);

    int ans = power(x, n);
    printf("Ans: %d\n", ans);
    return 0;
}