// 3. Sum of Digits: Ekta integer number-er sob digit-er jogfol ber kora (jemon 1234 → 10).
#include <stdio.h>

int digit_sum(int n)
{
    if (n <= 0)
    {
        return 0;
    }

    return (n % 10) + digit_sum(n / 10);
}

int main()
{
    int n;
    scanf("%d", &n);
    int ans = digit_sum(n);
    printf("Sum : %d\n", ans);
}