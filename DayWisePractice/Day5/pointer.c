#include <stdio.h>
/*int main(){
    int a=15;
    printf("%p",&a);
    int* ptr=&a;
    printf("\n%p",ptr);
}*/

int main(){
    int a[5]={1,67782,3,4,5678};
    for(int i=0;i<5;i++){
        printf("%d\n",*(a+i));
    }
}