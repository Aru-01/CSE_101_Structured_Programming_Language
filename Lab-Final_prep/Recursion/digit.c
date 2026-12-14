#include <stdio.h>

int digit_sum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    // 1+2+3
    return (n % 10) + digit_sum(n / 10);
}
int main()
{
    int n;
    scanf("%d", &n);

    int ans = digit_sum(n);
    printf("Digit Sum: %d\n", ans);
}