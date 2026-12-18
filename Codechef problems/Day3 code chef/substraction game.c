#include <stdio.h>
int main()
{
    int a, b, min, max;
    scanf("%d %d", &a, &b);
    while(a != b)
    {
        if(a < b)
        {
            min = a;
            max = b;
        }
        else
        {
            min = b;
            max = a;
        }
        max = max - min;
        if(a < b)
            b = max;
        else
            a = max;
    }

    printf("%d", a);

    return 0;
}