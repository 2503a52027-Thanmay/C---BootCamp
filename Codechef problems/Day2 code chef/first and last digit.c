#include <stdio.h>

int main()
{
    int t, n, fd, ld, sum;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%d", &n);

        ld = n % 10;

        while(n >= 10)
        {
            n = n / 10;
        }

        fd = n;

        sum = fd + ld;

        printf("%d\n", sum);
    }

    return 0;
}