class Solution {
public:
    // Two pointers: l on day 1, d on day 2
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r = 1;
        int maxP = 0;
        while (r < prices.size()) {
            if (prices[l] < prices[r]) {
                maxP = max(maxP, prices[r] - prices[l]);
            }
            else {
                l = r;
            }
            r++;
        }
        return maxP;
    }
};
