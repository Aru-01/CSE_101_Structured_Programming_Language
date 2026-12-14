#include <stdio.h>
void swap(int *m, int *n)
{
    int temp = *m;
    *m = *n;
    *n = temp;
}
int main()
{
    int m = 12, n = 15;
    printf("Before Swap a- %d b- %d\n", m, n);
    int *ptr_m = &m, *ptr_n = &n;
    swap(ptr_m, ptr_n);
    printf("After Swap a- %d b- %d\n", m, n);
}