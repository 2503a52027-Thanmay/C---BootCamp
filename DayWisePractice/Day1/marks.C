# include <stdio.h>
int main()
{
    int A;
    printf("hi put num: ");
    scanf("%d",&A);
    if(A>=90 && A<=100)
    {
        printf("Grade-A");
    }
    else if(A>=70 && A<=90)
    {
        printf("Grade-B");
    }
    else if(A>=60 && A<=80)
    {
        printf("Grade-C");
    }
    else
    {
        printf("Grade-D");
    }
    return 0;
   
}
