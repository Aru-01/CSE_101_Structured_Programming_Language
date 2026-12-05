#include <stdio.h>
int main()
{
    int sells[3][7];
    int Burger_Total = 0, Sandwich_Total = 0, Juice_Total = 0, Highest = 0, Highest_day = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 7; j++)
            scanf("%d", &sells[i][j]);
    }
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if (i == 0)
                Burger_Total += sells[i][j];
            if (i == 1)
                Sandwich_Total += sells[i][j];
            if (i == 2)
                Juice_Total += sells[i][j];

            int total = sells[0][j] + sells[1][j] + sells[2][j];

            if (total > Highest)
            {
                Highest = total;
                Highest_day = j;
            }
        }
    }
    printf("\nBurger Total : %d\n ", Burger_Total);
    printf("Sandwich Total : %d\n ", Sandwich_Total);
    printf("Juice Total : %d\n ", Juice_Total);
    printf("Highest Sales Day : %d\n ", ++Highest_day);
}