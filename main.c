#include <stdio.h>
#include <string.h>

int
IsPalindrome(char *text)
{
    int len = strlen(text);
    for (int i = 0; i < (len / 2); ++i)
    {
        if (text[i] != text[len - 1 - i]) { return 0; }
    }
    return 1;
}

int
main()
{
    char text[1024];

    printf("String: ");
    scanf("%s", text);

    if (IsPalindrome(text)) { printf("It's a palindrome.\n"); }
    else
    {
        printf("It's not a palindrome.\n");
    }

    return 0;
}
