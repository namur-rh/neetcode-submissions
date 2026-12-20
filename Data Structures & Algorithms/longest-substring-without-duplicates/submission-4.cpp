class Solution {
public:
    // Keep a window that always has unique characters
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> charWindow;
        int l = 0;
        int res = 0;
        // window has left and right pointer
        for (int r = 0; r < s.size(); r++) {
            // if we found a duplicate in any position of current window,
            // remove it until we remove the duplicate
            // if we can't find duplicate, it returns pointers pointing to set.end()   
            while (charWindow.find(s[r]) != charWindow.end()) {
                charWindow.erase(s[l]);
                l++;
            }
            charWindow.insert(s[r]);
            res = max(res, (int) charWindow.size());
        }
        return res;
    }   
};
