//  Print 1 to N (othoba N to 1): Loop chara recursion diye number print kora.
#include <stdio.h>

void printNto1(int n)
{
    if (n == 0)
    {
        return ;
    }
    printf("%d ", n);
    printNto1(n - 1);
}

int main()
{
    int n;
    scanf("%d", &n);

    printNto1(n);
}