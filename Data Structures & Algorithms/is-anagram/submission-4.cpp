class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        // sort string from a to z
        std::sort(s.begin(), s.end());
        std::sort(t.begin(), t.end());
        for (size_t i = 0; i < s.size(); i++) {
            if (s[i] != t[i]) return false;
        }
        return true;
    }
};
