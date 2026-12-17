class Solution {
public:
    int solveCoin(int idx, vector<int>& coins, int amount, vector<vector<int>>&dp){
        if(idx == 0) {
        if(amount % coins[idx] == 0) return amount/coins[idx];
        return 1e9;
        }
        if(dp[idx][amount] != -1) return dp[idx][amount];
        int take = 1e9;
        if(amount >= coins[idx]){
            take = 1 + solveCoin(idx, coins, amount - coins[idx], dp);
        }
        int not_take = solveCoin(idx - 1, coins, amount, dp);

        return dp[idx][amount] = min(take, not_take);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>>dp(n + 1, vector<int>(amount + 1, -1));
        int res =  solveCoin(n - 1, coins, amount, dp);
        if(res == 1e9) return -1;
        return res;
    }
};