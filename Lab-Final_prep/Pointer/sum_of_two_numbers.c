#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int *ptr_a = &a, *ptr_b = &b;
    int sum = *ptr_a + *ptr_b;
    printf("Sum %d\n", sum);
}