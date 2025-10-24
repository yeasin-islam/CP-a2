#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    if (x < 1)
    {
        for (int i = x; i <= 0; i++)
        {
            printf("%d ", i);
        }
    }
    else
    {

        for (int i = 1; i <= x; i++)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
