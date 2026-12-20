#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int a, x, b, y;
        scanf("%d %d %d %d", &a, &x, &b, &y);

        if(a * y > b * x)
        {
            printf("ALICE\n");
        }
        else if(a * y < b * x)
        {
            printf("BOB\n");
        }
        else
        {
            printf("EQUAL\n");
        }
    }

    return 0;
}
