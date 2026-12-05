#include <stdio.h>
#include <string.h>
int main()
{
    char word[100];
    gets(word);

    int len = strlen(word);

    len--;
    int ck = 1;

    for (int i = 0; i <= len / 2; i++)
    {
        if (word[i] != word[len - i])
        {
            ck = 0;
            break;
        }
    }

    if (ck)
        printf("Plaindrome\n");
    else
        printf("Not Plaindrome\n");
}