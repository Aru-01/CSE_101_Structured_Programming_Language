#include <stdio.h>
#include <string.h>
int main()
{
    char word[100];
    fgets(word, 100, stdin);

    int ln = strlen(word) - 1;
    // printf("len %d\n", ln);
    int ck = 0;
    for (int i = 0; i <= ln / 2; i++)
    {
        if (word[i] != word[ln - i - 1])
        {
            ck = 1;
            break;
        }
    }

    if (ck == 1)
        printf("Not Palindrome\n");
    else
        printf("Palindrome\n");
}