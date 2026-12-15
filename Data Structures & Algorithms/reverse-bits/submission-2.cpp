class Solution {
public:
// n    0000 0010 1001 0100 0001 1110 1001 1100
// res  0011 1001 0111 1000 0010 1001 0100 0000
// my   1010 0101 0000 0111 1010 0111 0000 0000
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;
        for (int i = 0; i < 32; i++) {
            result <<= 1;
            if ((n & 1) == 1) {
                result |= 1;
            }
            n >>= 1;
        }
        return result;
    }
};
// uint32_t bit_mask = 1 << 31;
//         // check least significant bit of n
//         // result OR with 1 << 31 to get most significant bit
//         while (n != 0) {
//             result >>= 1;
//             if ((n & 1) == 1) {
//                 result = result | bit_mask;
//             } 
//             n >>= 1;
//         }
