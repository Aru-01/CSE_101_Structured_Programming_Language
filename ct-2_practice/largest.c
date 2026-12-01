// 2. Ekta array theke sobcheye boro (largest) ba choto (smallest) number khuje ber kora.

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

    int largest = arr[0], small = arr[0];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
        if (small > arr[i])
        {
            small = arr[i];
        }
    }

    printf("Largest: %d\n", largest);
    printf("Small: %d\n", small);
}