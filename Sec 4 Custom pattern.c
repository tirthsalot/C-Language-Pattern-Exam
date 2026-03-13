#include <stdio.h>

int main()
{
    int n = 5;

    for(int Row = n; Row >= 1; Row--)
    {
        for(int Col = 1; Col <= Row; Col++)
        {
            printf("%d", Col);
        }

        for(int Space = 1; Space <= 2*(n-Row); Space++)
        {
            printf(" ");
        }

        for(int num = Row; num >= 1; num--)
        {
            printf("%d", num);
        }

        printf("\n");
    }

    return 0;
}