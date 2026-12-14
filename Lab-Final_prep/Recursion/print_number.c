#include <stdio.h>

void num_print(int n)
{
    if (n == 1)
    {
        printf("%d ", n);
        return;
    }
    printf("%d ", n);
    num_print(n - 1);
}
int main()
{
    int n;
    scanf("%d", &n);

    num_print(n);
}