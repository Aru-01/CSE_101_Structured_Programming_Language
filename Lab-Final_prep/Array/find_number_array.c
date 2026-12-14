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

    int x, x_position = -1;
    printf("Please Enter the number: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++)
    {
        if (x == arr[i])
        {
            x_position = i;
            break;
        }
    }

    if (x_position == -1)
    {
        printf("Not found\n");
    }
    else
        printf("Number found , And Postion : %d\n", x_position);
}