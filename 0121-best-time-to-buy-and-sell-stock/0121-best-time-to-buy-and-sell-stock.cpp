class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0;
        int n = prices.size();
        int prev = prices[0];
        for(int i = 0; i < n; i++){
            res = max(res, prices[i] - prev);
            prev = min(prev, prices[i]);
        }
        return res;
    }
};