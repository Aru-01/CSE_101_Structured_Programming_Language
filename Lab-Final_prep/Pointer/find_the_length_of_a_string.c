#include <stdio.h>

int main()
{
    char word[100];
    fgets(word, 100, stdin);

    char *ptr = word;
    int cnt = 0;

    while (*ptr != '\0')
    {
        cnt++;
        ptr++;
    }

    printf("Length - %d\n", cnt);
}