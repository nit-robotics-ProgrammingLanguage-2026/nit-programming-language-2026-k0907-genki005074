#include <ctype.h>
#include <stdio.h>

enum { LINE_CAPACITY = 103 };

int is_palindrome(char str[])
{
    char normalized[LINE_CAPACITY];
    size_t length = 0;

    for (const unsigned char *ch = (const unsigned char *)str; *ch != '\0'; ch++)
    {
        if (isalnum(*ch))
        {
            normalized[length++] = (char)tolower(*ch);
        }
    }
    for (size_t index = 0; index < length / 2; index++)
    {
        if (normalized[index] != normalized[length - 1 - index])
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    char line[LINE_CAPACITY];
    if (fgets(line, sizeof line, stdin) != NULL)
    {
        printf("%s", is_palindrome(line) ? "OK" : "NG");
    }
    return 0;
}
