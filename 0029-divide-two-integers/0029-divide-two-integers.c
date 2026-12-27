#include <limits.h>

int divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1) {
        return INT_MAX;
    }

    int negative = (dividend < 0) != (divisor < 0);

    // Convert both numbers to negative values
    if (dividend > 0)
        dividend = -dividend;

    if (divisor > 0)
        divisor = -divisor;

    int quotient = 0;

    while (dividend <= divisor) {
        int temp = divisor;
        int count = -1;

        while (temp >= INT_MIN - temp &&
               dividend <= temp + temp) {
            temp += temp;
            count += count;
        }

        dividend -= temp;
        quotient += count;
    }

    return negative ? quotient : -quotient;
}