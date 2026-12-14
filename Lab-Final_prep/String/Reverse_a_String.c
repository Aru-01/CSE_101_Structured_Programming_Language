#include <stdio.h>
#include <string.h>
int main()
{
    char word[100];
    fgets(word, 100, stdin);
    // printf("%s", word);
    int ln = strlen(word) - 1;
    for (int i = ln; i >= 0; i--)
    {
        printf("%c",word[i]);
    }
}