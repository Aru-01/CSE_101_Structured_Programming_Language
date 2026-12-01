//  Print 1 to N (othoba N to 1): Loop chara recursion diye number print kora.
#include <stdio.h>

void print1toN(int i,int n)
{
    if (i > n)
    {
        return ;
    }
    printf("%d ", i);
    print1toN(i+1,n);
}

int main()
{
    int n;
    scanf("%d", &n);

    print1toN(1,n);
}