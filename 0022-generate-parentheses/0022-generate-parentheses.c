#include <stdlib.h>
#include <string.h>

void backtrack(int n, int open, int close, int index,
               char* current, char** result, int* returnSize) {

    if (index == 2 * n) {
        current[index] = '\0';

        result[*returnSize] = malloc((2 * n + 1) * sizeof(char));
        strcpy(result[*returnSize], current);

        (*returnSize)++;
        return;
    }

    if (open < n) {
        current[index] = '(';

        backtrack(n, open + 1, close, index + 1,
                  current, result, returnSize);
    }

    if (close < open) {
        current[index] = ')';

        backtrack(n, open, close + 1, index + 1,
                  current, result, returnSize);
    }
}

char** generateParenthesis(int n, int* returnSize) {
    *returnSize = 0;

    char** result = malloc(1430 * sizeof(char*));
    char current[17];

    backtrack(n, 0, 0, 0, current, result, returnSize);

    return result;
}