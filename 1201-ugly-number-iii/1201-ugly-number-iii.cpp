class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = (long long)a / gcd(a, b) * b;
        long long ac = (long long)a / gcd(a, c) * c;
        long long bc = (long long)b / gcd(b, c) * c;
        long long abc = ab / gcd(ab, (long long)c) * c;

        long long left = 1, right = 2000000000;

        while (left < right) {
            long long middle = left + (right - left) / 2;

            long long count = middle / a + middle / b + middle / c
                            - middle / ab - middle / ac - middle / bc
                            + middle / abc;

            if (count >= n) {
                right = middle;
            } else {
                left = middle + 1;
            }
        }

        return (int)left;
    }
};