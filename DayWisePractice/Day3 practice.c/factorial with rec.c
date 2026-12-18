#include <stdio.h>
int factorial(int n)
{
    if(n == 0 || n == 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}
int main()
{
    int N, result;

    scanf("%d", &N);

    result = factorial(N);

    printf("Factorial of %d is %d", N, result);

    return 0;
}
