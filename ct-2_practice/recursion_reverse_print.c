// 4. Reverse a Number: Ekta number ulto kore print ba return kora (jemon 123 → 321)
#include <stdio.h>

void reverse_print(int n)
{
    if (n <= 0)
    {
        return;
    }
    printf("%d", n % 10);
    reverse_print(n / 10);
}

int main()
{
    int n;
    scanf("%d", &n);

    reverse_print(n);
}