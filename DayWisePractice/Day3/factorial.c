#include <stdio.h>
int fact(int n){
   int k=1;
   for(int i=1;i<=n;i++)
   {
      k=k*i;
   }
   return k;
}
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int a=fact(n);
    printf("%d",a);
}