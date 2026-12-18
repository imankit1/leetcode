class Solution {
public:
    int solve(int idx1, int idx2, string s1, string s2,
              vector<vector<int>>& dp) {
        // base case
        if (idx1 == 0 || idx2 == 0)
            return 0;
        // match
        if (dp[idx1][idx2] != -1)
            return dp[idx1][idx2];
        if (s1[idx1 - 1] == s2[idx2 - 1])
            return dp[idx1][idx2] = 1 + solve(idx1 - 1, idx2 - 1, s1, s2, dp);

        // not match

        return dp[idx1][idx2] = 0 + max(solve(idx1 - 1, idx2, s1, s2, dp),
                                        solve(idx1, idx2 - 1, s1, s2, dp));
    }
    int longestCommonSubsequence(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        // return solve(n , m, s1, s2, dp);

        //base case
        for(int i = 0; i <= m; i++) dp[0][i] = 0;
        for(int j = 0; j <= n; j++) dp[j][0] = 0;

        for(int idx1 = 1; idx1 <= n; idx1++){
            for(int idx2 = 1; idx2 <= m; idx2++){
                if (s1[idx1 - 1] == s2[idx2 - 1])
              dp[idx1][idx2] = 1 + dp[idx1 - 1][idx2 - 1];

        // not match
        else
         dp[idx1][idx2] =  max(dp[idx1 - 1][idx2],
                                        dp[idx1][idx2 - 1]);
            }
        }
        return dp[n][m];
    }
};