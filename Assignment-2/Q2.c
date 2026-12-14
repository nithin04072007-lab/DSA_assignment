/*2) Given a string containing just the characters &#39;(&#39; and &#39;)&#39;, return the length of the longest valid
(well-formed) parentheses substring.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int longestValidParentheses(char* s) {
    int n = strlen(s);
    if (n < 2) return 0;

    // Allocate a stack to store indices
    int* stack = (int*)malloc((n + 1) * sizeof(int));
    int top = -1;
    
    // Push -1 as a base index for valid substring length calculations
    stack[++top] = -1;
    
    int max_len = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            // Push the index of the opening bracket
            stack[++top] = i;
        } else {
            // Pop the previous index
            top--;
            
            if (top == -1) {
                // Stack is empty, meaning no matching '(' for this ')'.
                // Push current index as the new base boundary.
                stack[++top] = i;
            } else {
                // Calculate the length of the current valid substring
                int current_len = i - stack[top];
                if (current_len > max_len) {
                    max_len = current_len;
                }
            }
        }
    }

    free(stack);
    return max_len;
}

int main() {
    char s1[] = "(()";
    printf("Input: \"%s\" | Output: %d\n", s1, longestValidParentheses(s1));

    char s2[] = ")()())";
    printf("Input: \"%s\" | Output: %d\n", s2, longestValidParentheses(s2));

    char s3[] = "";
    printf("Input: \"%s\" | Output: %d\n", s3, longestValidParentheses(s3));

    return 0;
}
