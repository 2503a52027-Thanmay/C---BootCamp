#include <stdio.h>
int main()
{
    int t, n;
    scanf("%d", &t);
    while(t--)
    {
        scanf("%d", &n);

        int a[n];

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        int sum = a[0];
        int min = a[0];
        for(int i = 1; i < n; i++)
        {
            sum = sum + a[i];
            if(min > a[i])
            {
                min = a[i];
            }
        }

        printf("%d\n", sum - min);
    }

    return 0;
}
