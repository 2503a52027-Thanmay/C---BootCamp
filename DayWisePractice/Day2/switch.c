#include <stdio.h>
int main()
{
    char n;
    printf("enter the number:");
    scanf("%s",&n);
    switch(n){
        case '1':
        printf("Monday\n");
        break;
        case '2':
        printf("Tuesday\n");
        break;
        case '3':
        printf("wednesday\n");
        break;
        default:
        printf("write a valid character");
        
    }
}