#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    char *left, *right;
    char temp;

    if (scanf("%99s", str) != 1)
    {
        return 0;
    }

    left = str;
    right = str + strlen(str) - 1;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);

    return 0;
}
