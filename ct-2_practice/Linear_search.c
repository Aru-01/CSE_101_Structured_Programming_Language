// 7. Linear Search: User ekta number dibe, sheta array-te ache kina check kora.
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

    int x, ck = 0;
    scanf("%d", &x);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            printf("Find the Number, Index: %d\n", i);
            ck = 1;
            break;
        }
    }
    if (ck == 0)
        printf("Not found.!\n");
}