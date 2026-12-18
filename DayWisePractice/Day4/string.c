#include <stdio.h>
int main()
{
    char ch[20];
    printf("Enter a string: ");
    fgets(ch, 20, stdin);
    printf("%s", ch);
    return 0;
}
