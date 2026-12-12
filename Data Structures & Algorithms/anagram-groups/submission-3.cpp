class Solution {
public:
    // hash map
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> mp;
        // key is sorted string - all anagrams have in common
        // str is const, you cannot modify
        for (const auto& str : strs) {
            string key = str;
            std::sort(key.begin(), key.end());
            // whether we insert value to a known key or a new key
            mp[key].push_back(str);
        }
        vector<vector<string>> result;
        // how to loop through maps
        for (auto& pair : mp) {
            // std::move: move internal resources
            result.push_back(move(pair.second));
        }
        return result;
    }
};