
#include <stdio.h>
int main()
{
    int arr[100], n, i, x;
    int count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter target: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == x)
        {
            count++;
        }
    }

    printf("%d appears %d times", x, count);

    return 0;
}
