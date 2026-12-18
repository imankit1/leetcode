//brute force 
class Solution {
public:
    void solve(int i, string s, vector<string>&s1, string temp, int n){
        if(i >= n){
            s1.push_back(temp);
            return;
        }

        solve(i + 1, s, s1, temp + s[i], n);
        solve(i + 1, s, s1, temp, n);
    }
    int longestCommonSubsequence(string text1, string text2) {
        vector<string>s1;
        vector<string>s2;

        int n = text1.size();
        int m = text2.size();

        solve(0, text1, s1, "", n);
        solve(0, text2, s2, "", m);

        int maxii = 0;
       for(int i = 0; i < s1.size(); i++){
        for(int j = 0; j < s2.size(); j++){
            if(s1[i] == s2[j]) {
              maxii = max(maxii, (int)s1[i].size());
          }
        }
       }
        return maxii;


    }
};
_______________________________________________________________________________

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
