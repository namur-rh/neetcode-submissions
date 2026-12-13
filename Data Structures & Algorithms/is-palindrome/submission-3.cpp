class Solution {
public:
    bool isPalindrome(string s) {
        // modify string: all lowercase, only alphanumeric
        string modifiedStr;
        for (char c : s) {
            if (isalnum(c)) {
                modifiedStr += tolower(c);
            }
        }
        // check for Palindrome
        // int i = 0;
        // int j = modifiedStr.size() - 1;
        // while (i <= modifiedStr.size() / 2) {
        //     if (modifiedStr[i] != modifiedStr[j]) return false;
        //     i++;
        //     j--;
        // }
        // return true;
        return modifiedStr == string(modifiedStr.rbegin(), modifiedStr.rend());
    }
};
