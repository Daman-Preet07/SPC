#include <stdio.h>

struct Student {
    long long int rollNo;
    char name[30];
    float cgpa;
};

int main()
{
    struct Student s[2] = {{2610990490, "Harshdeep", 9.2},{2610990848, "Daman Preet", 9.2}};

    int i;

    printf("Student Records:\n");

    for (i = 0; i < 2; i++)
    {
        printf("Roll No: %lld | Name: %s | CGPA: %.2f\n",
               s[i].rollNo, s[i].name, s[i].cgpa);
    }

    return 0;
}
