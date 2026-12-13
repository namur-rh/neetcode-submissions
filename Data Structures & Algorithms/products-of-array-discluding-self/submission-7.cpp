class Solution {
public:
    // prefix postfix approach
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result(nums.size());
        int prefix = 1;
        int postfix = 1;
        // prefix
        result[0] = 1;
        for (int i = 1; i < nums.size(); i++) {
            // what is the prefix of nums[i]?
            prefix *= nums[i - 1];
            result[i] = prefix;  
        }
        // prefix * postfix
        // using size_t i in this case will cause overflow when i is 0
        for (int i = nums.size() - 2; i >= 0; i--) {
            postfix *= nums[i + 1];
            result[i] *= postfix;
        }
        return result;
    }
    // // O(n^2) approach using std::accumate does not pass all cases
    // vector<int> productExceptSelf(vector<int>& nums) {
    //     vector<int> result;
    //     for(size_t i = 0; i < nums.size(); i++) {
    //         int* pCurrNum = &nums[i];
    //         int mul = std::accumulate(
    //             nums.begin(),
    //             nums.end(),
    //             1,
    //             [pCurrNum] (const auto& a, const auto& b) { 
    //                 return (&b == pCurrNum)? a : a * b;
    //             }
    //         );
    //         result.push_back(mul);
    //     }
    //     return result;
    // }
};
