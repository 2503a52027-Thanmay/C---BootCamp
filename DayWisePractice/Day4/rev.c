#include <stdio.h>
int main()
{
    int a[4] = {11, 34, 56, 23};
    int b[4];

    for(int i = 0; i < 4; i++)
    {
        printf("%d ", a[i]);
    }

    for(int i = 0; i < 4; i++)
    {
        b[3-i] = a[i];
    }
    printf("\n");

    for(int i = 0; i < 4; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}
