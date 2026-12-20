class Solution {
public:
const int mod = 1e9 + 7;
    vector<vector<int>>dp;
    int solve(int i, int prev, vector<int>& nums){
        //base case
        if(i == nums.size()) return 1;

        if(dp[i][prev] != -1) return dp[i][prev];
        long long ans = 0;
        for(int j = prev - 1; j<= prev + 1; j++){
            if(j >= 1 && j <= nums[i]){
                ans = (ans + solve(i + 1, j, nums)) % mod;
            }
        }
        return dp[i][prev] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(101, -1));
        long long ans = 0;

        for(int i = 1; i <= nums[0]; i++){
            ans = (ans + solve(1, i, nums)) % mod;
        }

        return ans;
    }
};