#include <stdlib.h>
#include <string.h>

void backtrack(char* digits, int index, char* current,
               char** result, int* returnSize) {

    const char* mapping[] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    if (digits[index] == '\0') {
        current[index] = '\0';

        result[*returnSize] = malloc(index + 1);
        strcpy(result[*returnSize], current);

        (*returnSize)++;
        return;
    }

    const char* letters = mapping[digits[index] - '0'];

    for (int i = 0; letters[i] != '\0'; i++) {
        current[index] = letters[i];

        backtrack(digits, index + 1, current,
                  result, returnSize);
    }
}

char** letterCombinations(char* digits, int* returnSize) {
    *returnSize = 0;

    if (digits[0] == '\0') {
        return NULL;
    }

    char** result = malloc(256 * sizeof(char*));
    char current[5];

    backtrack(digits, 0, current, result, returnSize);

    return result;
}