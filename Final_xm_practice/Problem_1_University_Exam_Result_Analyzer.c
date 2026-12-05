#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int marks[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    int highest = marks[0], lowest = marks[0], pass = 0, total_marks = 0;

    for (int i = 0; i < n; i++)
    {
        total_marks += marks[i];

        if (highest < marks[i])
            highest = marks[i];
        if (lowest > marks[i])
            lowest = marks[i];
        if (marks[i] > 39)
            pass++;
    }
    double avg = (double)total_marks / n;

    printf("\nHighest Mark: %d\n", highest);
    printf("Lowest Mark: %d\n", lowest);
    printf("Average Mark: %.2lf\n", avg);
    printf("Passed Students: %d\n", pass);
}