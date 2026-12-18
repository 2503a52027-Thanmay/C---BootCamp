#include <stdio.h>
int main()
{
    float P, R, T, SI;
    printf("Enter the value of P, R, T: ");
    scanf("%f %f %f", &P, &R, &T);
    SI = (P * R * T) / 100;
    printf("%.2f", SI);

    return 0;
}
