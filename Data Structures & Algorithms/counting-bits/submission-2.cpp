class Solution {
public:
    // Time complexity: O(nlogn)
    // Time complexity: O(n)
    vector<int> countBits(int n) {
        vector<int> result (n + 1, 0);
        for (int i = 0; i <= n; i++) {
            int temp = i;
            int count = 0;
            while (temp != 0) {
                if (temp & 1) count++;
                temp >>= 1;
            }
            result[i] = count;
        }
        return result;
    }
};
