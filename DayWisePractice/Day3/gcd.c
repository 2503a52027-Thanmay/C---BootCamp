# include <stdio.h>
int min( int a,int b){
    int n;
    if(a<b){
        n=a;
    }
    else{
        n=b;
    }
    return n;
}
int gcd(int a,int b){
    int n=min(a,b);
    int g=1,i;
     for(i=1;i<=n;i++){
        if(a%i==0 && b%i==0){
            g=i;
        }
     }
     return g;
}
int main(){
    int n1;
    printf("enter the number:");
    scanf("%d",&n1);
    int n2;
    printf("enter the  number:");
    scanf("%d",&n2);

    int result =gcd(n1,n2);
    
    printf("%d",result);
    return 0;
}
