 #include <stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int sum=0;
    for(int i=0;i<5;i++)
    {
        sum=sum+arr[i];
    }
         printf("%d",sum);
}
#include <stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int mul=1;
    for(int i=0;i<5;i++)
    {
        mul=mul*arr[i];
    }
         printf("%d",mul);
}

#include <stdio.h>

int main() {
    int arr1[4] = {11, 34, 56, 23};
    int arr2[4];
    int i, n = 4;

    for(i = 0; i < n; i++) {
        arr2[n-1-i] = arr1[i];
    }

    for(i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}

