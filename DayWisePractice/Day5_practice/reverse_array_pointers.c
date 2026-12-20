#include <stdio.h>
void reverseArray(int *arr, int n)
{
    int *start = arr;
    int *end = arr + n - 1;
    int temp;
    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    reverseArray(arr, 5);
    printf("Reversed array: ");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
