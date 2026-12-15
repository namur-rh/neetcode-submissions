class Solution {
public:
    // XOR approach
    int missingNumber(vector<int>& nums) {
        int xorr = nums.size(); // i will not get to n in the loop
        for (int i = 0; i < nums.size(); i++) {
            xorr ^= i ^ nums[i];
        }
        return xorr;
    }
};
