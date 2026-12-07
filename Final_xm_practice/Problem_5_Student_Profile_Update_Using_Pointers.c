#include <stdio.h>
int main()
{
    char name[100];
    printf("Please Enter Student Name: ");
    gets(name);

    float gpa, new_gpa;
    printf("Please Enter Student GPA: ");
    scanf("%f", &gpa);
    printf("Please Enter Student Updated GPA: ");
    scanf("%f", &new_gpa);

    float *gpa_ptr = &gpa;
    *gpa_ptr = new_gpa;

    int name_len = 0;
    char *name_ptr = name;
    while (*name_ptr != '\0')
    {
        name_len++;
        name_ptr++;
    }

    printf("\nUpdated GPA: %.2f\n", gpa);
    printf("Name Length: %d\n", name_len);
}