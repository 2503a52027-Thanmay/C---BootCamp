#include <stdio.h>
void arrayStats(int *arr, int n, int *sum, float *avg)
{
    *sum = 0;
    for(int i = 0; i < n; i++)
    {
        *sum = *sum + *(arr + i);
    }
    *avg = (float)*sum / n;
}

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int sum;
    float avg;

    arrayStats(arr, n, &sum, &avg);

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
