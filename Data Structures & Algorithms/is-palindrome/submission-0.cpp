class Solution {
public:
    bool isPalindrome(string s) {
        // modify string: all lowercase, only alphanumeric
        string modifiedStr;
        for (char c : s) {
            if (isdigit(c) || isalpha(c)) {
                modifiedStr += tolower(c);
            }
        }
        // check for Palindrome
        // even: 1/2 string size
        // odd: 1/2 string size
        // for (int i = 0; i < modifiedStr.size()/2; i++) {
        //     for (int j = modifiedStr.size() - 1; j >= modifiedStr.size()/2; j--) {
        //         cout << modifiedStr[i] << modifiedStr[j] << endl;
        //         if (modifiedStr[i] != modifiedStr[j]) return false;
        //     }
        // }
        int i = 0;
        int j = modifiedStr.size() - 1;
        while (i <= modifiedStr.size() / 2) {
            if (modifiedStr[i] != modifiedStr[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};
