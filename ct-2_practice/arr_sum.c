// 1. N-ta number (ba 5/10 jon student-er marks) array-te input niye total sum ar average ber kora.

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

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    int avg = sum / n;
    printf("Avg: %d\n",avg);
}