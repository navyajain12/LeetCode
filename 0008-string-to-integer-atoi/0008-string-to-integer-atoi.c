#include <limits.h>

int myAtoi(char* s) {
    int i = 0;
    int sign = 1;
    int result = 0;

    // Ignore leading whitespace
    while (s[i] == ' ') {
        i++;
    }

    // Determine the sign
    if (s[i] == '-' || s[i] == '+') {
        if (s[i] == '-') {
            sign = -1;
        }
        i++;
    }

    // Convert characters into integers
    while (s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';

        // Check for integer overflow
        if (result > INT_MAX / 10 ||
            (result == INT_MAX / 10 && digit > 7)) {
            return sign == 1 ? INT_MAX : INT_MIN;
        }

        result = result * 10 + digit;
        i++;
    }

    return result * sign;
}