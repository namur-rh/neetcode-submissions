class Solution {
public:

    // bit masking I approach
    // Time complexity: O(1) (fixed number of iterations loop)
    // Space complexity: O(1)
    int hammingWeight(uint32_t n) {
        int result = 0;
        // 110  110
        // &    &
        // 001  010
        // 000  010
        for (size_t i = 0; i < 32; i++) {
            // condition is either 0 or 1 using bit masking
            if ((1 << i) & n) result++;
        }
        return result;
    }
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