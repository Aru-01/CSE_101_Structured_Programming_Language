#include <stdio.h>
#include <string.h>
int main()
{
    char word[100];
    fgets(word, 100, stdin);

    int ln = strlen(word) - 1, vow = 0, cons = 0, digit = 0, spe = 0;

    for (int i = 0; i < ln; i++)
    {
        if (word[i] >= 'A' && word[i] <= 'Z')
            word[i] += 32;

        if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u')
            vow++;
        else if (word[i] >= 'a' && word[i] <= 'z')
            cons++;
        else if (word[i] >= '0' && word[i] <= '9')
            digit++;
        else
            spe++;
    }
    printf("Vowel - %d\nConsonant - %d\nDigit - %d\nSpecial -%d\n ",vow,cons,digit,spe);
}