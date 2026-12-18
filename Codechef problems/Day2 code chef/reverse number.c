#include <stdio.h>

int main()
{
    int t, n, d, rev;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%d", &n);
        rev = 0;

        while(n > 0)
        {
            d = n % 10;
            rev = rev * 10 + d;
            n = n / 10;
        }

        printf("%d\n", rev);
    }

    return 0;
}


