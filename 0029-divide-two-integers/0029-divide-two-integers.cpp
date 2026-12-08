#include <climits>
#include <cstdlib>

class Solution {
public:
    int divide(int dividend, int divisor) {
        // Overflow edge case: INT_MIN / -1 = 2^31, which exceeds INT_MAX (2^31 - 1)
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Determine the sign of the result
        bool negative = (dividend < 0) ^ (divisor < 0);

        // Convert to positive long long to safely handle INT_MIN
        long long dvd = llabs((long long)dividend);
        long long dvs = llabs((long long)divisor);
        long long quotient = 0;

        while (dvd >= dvs) {
            long long temp = dvs;
            long long multiple = 1;

            // Double temp until the next doubling would exceed remaining dividend
            while ((temp << 1) <= dvd) {
                temp <<= 1;
                multiple <<= 1;
            }

            dvd -= temp;
            quotient += multiple;
        }

        quotient = negative ? -quotient : quotient;

        // Clamp to 32-bit signed integer bounds
        if (quotient > INT_MAX) return INT_MAX;
        if (quotient < INT_MIN) return INT_MIN;

        return (int)quotient;
    }
};
