#include <stdio.h>
#include <string.h>

#define MAX 10005

int isValid(char s[])
{
    char stack[MAX];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            stack[++top] = s[i];
        }
        else
        {
            if (top == -1)
                return 0;

            if ((s[i] == ')' && stack[top] != '(') ||
                (s[i] == '}' && stack[top] != '{') ||
                (s[i] == ']' && stack[top] != '['))
            {
                return 0;
            }

            top--;
        }
    }

    return top == -1;
}

int main()
{
    char s[MAX];

    printf("Enter parentheses string: ");
    scanf("%10000s", s);

    if (isValid(s))
        printf("Output: true\n");
    else
        printf("Output: false\n");

    return 0;
}
