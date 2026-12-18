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
        // vector<vector<int>>dp(n + 1, vector<int>(amount + 1, -1));
        // int res =  solveCoin(n - 1, coins, amount, dp);
        // if(res == 1e9) return -1;
        // return res;

        vector<vector<int>>dp(n, vector<int>(amount + 1, 0));

        // for(int i = 1; i <= amount; i++) dp[0][i] = 1e9;

        // for(int i = 1; i <= n; i++){
        //     for(int j = 1; j <= amount ; j++){
        //         if(j < coins[i - 1]) dp[i][j] = dp[i - 1][j];
        //         else dp[i][j] = min(dp[i - 1][j], 1 + dp[i][j - coins[i - 1]]);
        //     }
        // }
        // int ans = dp[n][amount];
        // return ans == 1e9 ? -1 : ans;


        for(int idx = 0; idx <= amount; idx++){
            if(idx % coins[0] == 0) dp[0][idx] = idx/coins[0];
            else dp[0][idx] = 1e9;
        }


        for(int idx = 1; idx < n; idx++){
            for(int a = 0; a <= amount ; a++){
                int take = 1e9;
           if(a >= coins[idx]){
            take = 1 + dp[idx][a - coins[idx]];
        }
        int not_take = dp[idx - 1][a];

        dp[idx][a] = min(take, not_take);
            }
        }

        return dp[n - 1][amount] == 1e9 ? -1 : dp[n - 1][amount];
    }
};