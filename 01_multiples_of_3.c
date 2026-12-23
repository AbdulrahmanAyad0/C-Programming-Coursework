#include <stdio.h>

int main()
{
    int n = 0;
    int count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n >= 1)
    {
        for (int i = 1; i <= n; i++)
        {
            if (i % 3 == 0)
            {
                printf("%d ", i);
                count = count + 1;
            }
        }
        printf("\ncount : %d\n", count);
    }
    else
    {
        printf("Error\n");
    }

    return 0;
}