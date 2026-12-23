#include <stdio.h>

int Average(int N)
{
    int grade;
    int avg = 0;

    for (int i = 1; i <= N; i++)
    {
        printf("Enter Grade : ");
        scanf("%d", &grade);
        avg = avg + grade;
    }

    avg = avg / N;
    printf("Average : %d\n", avg);

    return avg;
}

int main()
{
    int students;
    int n;
    int res;
    int total = 0;

    printf("Enter number of students : ");
    scanf("%d", &students);

    for (int i = 1; i <= students; i++)
    {
        printf("\nStudent %d\n", i);
        printf("Enter the number of quizzes : ");
        scanf("%d", &n);

        if (n <= 0)
        {
            printf("Invalid number of quizzes\n");
            continue;
        }

        res = Average(n);
        if (res >= 60 && res <= 100)
        {
            printf("PASS\n");
            total = total + 1;
        }
        else
        {
            printf("Fail\n");
        }
    }

    printf("\nStudents who passed : %d\n", total);

    return 0;
}