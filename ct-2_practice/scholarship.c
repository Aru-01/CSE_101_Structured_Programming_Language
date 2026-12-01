// 4. n jon student-er marks array-te niye;
//  i. jara 60% ba tar beshi peyeche tader count kora (ba scholarship kotojon pabe ber kora).

#include <stdio.h>
int main()
{
    int n, total_mark;
    scanf("%d %d", &n, &total_mark);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int scholarship_pabe = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= total_mark * .6)
        {
            scholarship_pabe++;
        }
    }

    printf("Scholarship Pabe: %d\n", scholarship_pabe);
}