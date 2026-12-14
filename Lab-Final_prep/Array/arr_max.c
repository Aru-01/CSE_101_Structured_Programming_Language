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

    int mx = arr[0], mn = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (mx < arr[i])
        {
            mx = arr[i];
        }

        if (mn > arr[i])
        {
            mn = arr[i];
        }
    }
    printf("Max %d\n", mx);
    printf("Min %d\n", mn);
}