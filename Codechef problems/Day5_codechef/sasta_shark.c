#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int a, b;
        scanf("%d %d", &a, &b);

        if(2*a > b)
            printf("FIRST\n");
        else if(2*a < b)
            printf("SECOND\n");
        else
            printf("ANY\n");
    }

    return 0;
}



