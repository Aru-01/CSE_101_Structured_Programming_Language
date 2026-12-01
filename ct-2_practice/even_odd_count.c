// 3. Array-er moddhe koyta even ar koyta odd number ache count kore print kora.

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int even = 0, odd = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)even++;else odd++;
    }

    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
}