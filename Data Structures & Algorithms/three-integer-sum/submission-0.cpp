class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        std::sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {
            // skip duplicates
            if (i > 0 && (nums[i] == nums[i - 1])) continue;
            int j = i + 1;
            int k = nums.size() - 1;
            while (j < k) {
                int threeSum = nums[i] + nums[j] + nums[k];
                if (threeSum == 0) {
                    res.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    // skip duplicates
                    // never let left pointer pass right pointer
                    while ((nums[j] == nums[j - 1]) && j < k) j++;
                } else if (threeSum > 0) {
                    k--;
                } else {
                    j++;
                }
            }
        }
        return res;
    }
};
