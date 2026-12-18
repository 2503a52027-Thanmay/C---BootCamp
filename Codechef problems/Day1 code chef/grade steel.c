#include <stdio.h>
int main()
{
    int t, h, ts, count;
    float c;

    scanf("%d", &t);

    while(t > 0)
    {
        scanf("%d %f %d", &h, &c, &ts);

        count = 0;

        if(h > 50)
            count++;

        if(c < 0.7)
            count++;

        if(ts > 5600)
            count++;

        if(count == 3)
            printf("10\n");

        else if(h > 50 && c < 0.7)
            printf("9\n");

        else if(c < 0.7 && ts > 5600)
            printf("8\n");

        else if(h > 50 && ts > 5600)
            printf("7\n");

        else if(count == 1)
            printf("6\n");

        else
            printf("5\n");

        t--;
    }

    return 0;
}



