#include <stdio.h>
#include<stdlib.h>
int flr(int n)
{
    if(n%10==0)
     return n/10;
     else 
        return n/10+1;
}       

int main() {
    int x,y,result,t;
    scanf("%d",&t);
    while(t--){
    scanf("%d %d",&x,&y);
    result=flr(x)-flr(y);
    printf("%d\n",abs(result));
    
    }

}

