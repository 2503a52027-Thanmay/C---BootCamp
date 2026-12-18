#include <stdio.h>
int sumNatural(int n)
{
    if(n == 1)
    {
        return 1;
    }

    return n + sumNatural(n - 1);
}
int main()
{
    int N, result;

    scanf("%d", &N);

    result = sumNatural(N);

    printf("Sum = %d", result);

    return 0;
}
