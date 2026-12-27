int longestValidParentheses(char* s) {
    int stack[30001];
    int top = 0;
    int maxLength = 0;

    stack[0] = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(') {
            stack[++top] = i;
        }
        else {
            top--;

            if (top < 0) {
                stack[++top] = i;
            }
            else {
                int length = i - stack[top];

                if (length > maxLength) {
                    maxLength = length;
                }
            }
        }
    }

    return maxLength;
}