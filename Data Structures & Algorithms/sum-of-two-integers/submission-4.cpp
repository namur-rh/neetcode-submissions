class Solution {
public:
    int getSum(int a, int b) {
        // a  001010
        // b  001011
        // s  010101
        //    000101
        // identity of addition is 0
        if (a == 0 && b == 0) return 0;
        if (a == 0 && b != 0) return b;
        if (a != 0 && b == 0) return a;

        int carry = 0;
        int res = 0;
        // sizeof(int) is in bytes, not bits
        for (int i = 0; i < sizeof(int) * 8; i++) {
            if ((a & 1) == 0 && (b & 1) == 0 && carry == 1) {
                res |= 1 << i;
                carry = 0;
            } 
            if (((a & 1) == 1 && (b & 1) == 1) && carry == 1) {
                res |= 1 << i;
                carry = 1;
            } 
            else if ((((a & 1) == 1 && (b & 1) == 1) && carry == 0)) {
                res |= 0 << i;
                carry = 1;
            }
            else if ((((a & 1) == 1 && (b & 1) == 0)
            || (a & 1) == 0 && (b & 1) == 1) && carry == 1) {
                res |= 0 << i;
                carry = 1;
            } 
            else if ((((a & 1) == 1 && (b & 1) == 0)
            || (a & 1) == 0 && (b & 1) == 1) && carry == 0) {
                res |= 1 << i;
                carry = 0;
            } 
            a >>= 1;
            b >>= 1;
        }
        return res;
    }
};
