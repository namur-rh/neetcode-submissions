class Solution {
public:

    string encode(vector<string>& strs) {
        string encode;
        for (string str : strs) {
            encode += str;
            strSize.push_back(str.size());
        }
        return encode;
    }

    vector<string> decode(string s) {
        vector<string> decode;
        int i = 0;
        for (int size : strSize) {
            string word;
            while (i < size) {
                word += s[i];
                i++;
            }
            s = s.substr(i, s.size() - size);
            i = 0;
            decode.push_back(word);
        }
        // stringstream ss(s);
        // string word;
        // while (getline(ss, word, '-')) {
        //     decode.push_back(word);
        // }
        return decode;
    }
private:
    vector<int> strSize;
};
