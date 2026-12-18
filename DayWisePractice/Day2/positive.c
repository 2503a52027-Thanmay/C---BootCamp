#include <stdio.h>
int main()
{
    int A;
    printf("Enter the number:");
    scanf("%d",&A);
    if (A>0)
    {
        printf("The number is positive");
    }
    else if(A<0)
    {
        printf("The number is non- positive");
    }
    else if(A ==0)
    {
        printf("zero");
    }
    else
    {
        printf("fail");
    }
    return 0;
}