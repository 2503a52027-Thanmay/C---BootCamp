
#include <stdio.h>

int main()
{
    int arr1[100], arr2[100];
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
        arr2[i] = arr1[i];
        
        printf("%d ", arr2[i]);
    }
     printf("Copied array: ");

    return 0;
}
