#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    int arr[x];
    for (int i = 0; i < x; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = x - 1; i >= 0; i--)
    {
        // if (i == 1)
        // {
        //     printf("%d ", arr[i]);
        // }
        // else
        if (i % 2 != 0)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
