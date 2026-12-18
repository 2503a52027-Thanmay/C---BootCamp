#include <stdio.h>
int main(){
    int n,sum1,sum2;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    
    }
sum1=0;
sum2=0;
for(int i=0;i<n;i++){
    if(arr[i]%2==0){
        sum1=sum1+arr[i];
    }
    else{
        sum2=sum2+arr[i];
    }
}
printf(" even numbers: %d\n", sum1);
printf("odd numbers: %d\n", sum2);
}