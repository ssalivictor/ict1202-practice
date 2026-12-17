#include<stdio.h>

void skill(char name[], int level)
{
    printf("%-16s", name);
    for (int i = 0; i < 10; i++)
        putchar(i < level ? '#' : '-');
        printf("%d%%\n", level * 10);
    }
    int main()
    {
        printf("=====================\n");
        printf("STUDENT PROFILE\n");
        printf("=====================\n");
        printf("course: Business Computing and Data Analytics\n");
        printf("Reg No: BBC/2697/0925/DAY\n");
        printf("______________________\n");

        skill("C Programming", 8);
        skill("Data Analytics", 9);

        printf("======================\n");
    }