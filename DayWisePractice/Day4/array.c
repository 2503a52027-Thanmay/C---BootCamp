#include <stdio.h>

void display(int arr[]){
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
}

int main()
{
    int arr[5] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("the numbers are:");
    



    // for(int i=0;i<5;i++)

    // {
    //     printf("%d ",arr[i]);
    // }
    display(arr);
}