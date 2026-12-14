// write a program to remove all numbers given string
#include <stdio.h>
#include <string.h>
int main()
{
    char word[100];
    fgets(word, 100, stdin); // khatay korle gets(word);
    // printf("%s",word);
    int len = strlen(word) - 1;
    // printf("%d",len);

    for (int i = 0; i < len; i++)
    {
        if (word[i] >= '0' && word[i] <= '9')
            continue;
        printf("%c", word[i]);
    }
    printf("\n");
}