#include <stdio.h>
int main(){
    int t,n;
    long long int fact;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        fact=1;
        for(int i=1;i<=n;i++)
        {
            
        fact=fact*i;
        }
       printf("%lld\n",fact);
    }
    return 0;
}
