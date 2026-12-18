
#include <stdio.h>

int main()
{
    char str[100];
    int i, len = 0;
    int isPalindrome = 1;

    printf("Enter a word: ");
    scanf("%99s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        len++;
    }

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
        {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome == 1)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a Palindrome");
    }

    return 0;
}
