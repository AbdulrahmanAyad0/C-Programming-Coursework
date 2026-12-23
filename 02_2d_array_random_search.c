#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main()
{
    srand(time(NULL));
    double a[100][200];
    double x;
    int e = 0;

    for (int r = 0; r < 100; r++)
    {
        for (int c = 0; c < 200; c++)
        {
            a[r][c] = rand() % 11;
        }
    }

    printf("Enter a number : ");
    scanf("%lf", &x);

    for (int y = 0; y < 100; y++)
    {
        for (int v = 0; v < 200; v++)
        {
            if (x == a[y][v])
            {
                printf("%f is found in a[%d][%d]\n", x, y, v);
                e = e + 1;
                break;
            }
        }
        if (e > 0)
        {
            break;
        }
    }

    if (e == 0)
    {
        printf("%f is not found\n", x);
    }

    return 0;
}