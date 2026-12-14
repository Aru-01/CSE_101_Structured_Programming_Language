// write a program that will take a list of numbers in an array as input and find minimum number as output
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

    int mn = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < mn)
        {
            mn = arr[i];
        }
    }

    printf("Minimum Number: %d\n", mn);
}