class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // hashmap to store key (num) and value (freq)
        // sort map with values
        std::unordered_map<int, int> mp;
        for (const auto& num : nums) {
            mp[num]++;
        }
        std::vector<int> result;
        // sort map by value
        std::vector<std::pair<int, int>> vec(mp.begin(), mp.end());
        // for (auto it = mp.begin(); it != mp.end(); it++) {
        //     vec.push_back(*it);
        // }
        std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b){ return a.second > b.second; });
        for (int i = 0; i < k; i++) {
            result.push_back(vec[i].first);
        }
        return result;
    }
};
