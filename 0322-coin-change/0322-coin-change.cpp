class Solution {
public:
    int solve(int i, vector<int>& coins, int amount, vector<vector<int>>& dp){
        //base case
        if(i == 0){
            if(amount % coins[i] == 0) return amount/coins[i];
            return 1e9;
        }
        int take = INT_MAX;
        if(dp[i][amount] != -1) return dp[i][amount];
        if(amount >= coins[i]){
            take = 1 + solve(i, coins, amount-coins[i], dp);
        }
        int notTake = 0 + solve(i - 1, coins, amount, dp);

        return dp[i][amount] = min(take, notTake);
    }
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(), coins.end());
        int n = coins.size();
        vector<vector<int>>dp(n + 1, vector<int>(amount + 1, -1));
        int res = solve(n - 1, coins, amount, dp);
        if(res == 1e9) return -1;
        return res;

    }
};