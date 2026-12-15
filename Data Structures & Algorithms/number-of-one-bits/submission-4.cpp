class Solution {
public:
    // bit masking III: remove rightmost 1 bit from n
    // 110 & (110 - 1)
    // 110 & 101
    // 100
    // Loop until all bits are removed or n is 0
    int hammingWeight(uint32_t n) {
        int res = 0;
        while (n != 0) {
            n = n & (n - 1);
            res++;
        }
        return res;
    }
    // bit masking II: look at least significant bit, then shift right until n = 0
    // Time complexity: O(1)
    // Space complexity: O(1)
    // int hammingWeight(uint32_t n) {
    //     // 110  011
    //     // &    &
    //     // 001  001
    //     int res = 0;
    //     while (n != 0) {
    //         if ((n & 1) == 1) res++;
    //         n >>= 1;
    //     }
    //     return res;
    // }

    // // bit masking I: compare with a 1-bit number
    // // Time complexity: O(1) (fixed number of iterations loop)
    // // Space complexity: O(1)
    // int hammingWeight(uint32_t n) {
    //     int result = 0;
    //     // 110  110
    //     // &    &
    //     // 001  010
    //     // 000  010
    //     for (size_t i = 0; i < 32; i++) {
    //         // condition is either 0 or 1 using bit masking
    //         if ((1 << i) & n) result++;
    //     }
    //     return result;
    // }
    // // my initial approach
    // Time complexity: O(logn)
    // Time complexity: O(1)
    // int hammingWeight(uint32_t n) {
    //     int count = 0;
    //     while (n != 0) {
    //         if (n % 2 == 1) count++;
    //         n /= 2;
    //     }
    //     return count;
    // }
};