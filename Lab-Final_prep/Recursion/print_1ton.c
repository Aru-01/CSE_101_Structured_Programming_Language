#include <stdio.h>

void num_print(int n, int i)
{
    if (i == n)
    {
        printf("%d ", i);
        return;
    }
    printf("%d ", i);
    num_print(n, i + 1);
}
int main()
{
    int n;
    scanf("%d", &n);

    num_print(n, 1);
}