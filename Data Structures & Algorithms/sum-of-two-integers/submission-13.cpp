class Solution {
public:
    int getSum(int a, int b) {
        uint32_t ua = (uint32_t)a;
        uint32_t ub = (uint32_t)b;
        while (ub) {
            uint32_t sum = ua ^ ub;
            uint32_t carry = (ua & ub) << 1;
            ua = sum;
            ub = carry;
    }
    return (int)ua;
    }
};
