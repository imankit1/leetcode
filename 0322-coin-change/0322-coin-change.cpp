//memoization (top - down )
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

// tabulation method (down up)
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>>dp(n + 1, vector<int>(amount + 1, 0));
        for(int i = 0; i <= amount; i++){
            dp[0][i] = 1e9;
        }
        
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= amount; j++){
                if(coins[i - 1] > j) dp[i][j] = dp[i - 1][j];
                else {
                    dp[i][j] = min(dp[i - 1][j], 1 + dp[i][j - coins[i - 1]]);
                }
            }
        }
        return dp[n][amount] == 1e9 ? -1 : dp[n][amount];
    }
};
