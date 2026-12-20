#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
     while(t--)
    {
        int n, k, count = 0;
        scanf("%d %d", &n, &k);

        for(int i = 0; i < n; i++)
        {
            int h;
            scanf("%d", &h);

            if(h > k)
            {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}