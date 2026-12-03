#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[103];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{
    size_t left = 0;
    size_t right = strlen(str);
    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)str[left]))
        {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right - 1]))
        {
            right--;
        }
        if (left < right &&
            tolower((unsigned char)str[left]) != tolower((unsigned char)str[right - 1]))
        {
            return 0;
        }
        if (right - left <= 1)
        {
            break;
        }
        left++;
        right--;
    }
    return 1;
}
