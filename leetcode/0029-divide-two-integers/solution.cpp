class Solution {
public:
    int divide(int dividend, int divisor) {
        // Handle overflow case: -2^31 / -1 = 2^31 (which overflows)
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Determine the sign of the result
        bool isNegative = (dividend < 0) ^ (divisor < 0);

        // Use long long to prevent overflow during absolute conversion
        long long absDividend = std::abs((long long)dividend);
        long long absDivisor = std::abs((long long)divisor);
        long long quotient = 0;

        // Perform bitwise division
        while (absDividend >= absDivisor) {
            long long tempDivisor = absDivisor;
            long long multiple = 1;

            // Double the divisor until it's larger than the remaining dividend
            while (absDividend >= (tempDivisor << 1)) {
                tempDivisor <<= 1;
                multiple <<= 1;
            }

            absDividend -= tempDivisor;
            quotient += multiple;
        }

        return isNegative ? -quotient : quotient;
    }
};
