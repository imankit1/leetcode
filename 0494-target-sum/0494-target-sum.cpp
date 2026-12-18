class Solution {
public:
    int n;
    int offset;
    int solve(int i, int sum, vector<int>& nums, int target, vector<vector<int>>&dp){
        if(i == n){
            if(target == sum) return 1;
            return 0;
        }

        if(dp[i][sum + offset] != -1) return dp[i][sum + offset];
        int pickPlus = solve(i + 1, sum + nums[i], nums, target, dp);
        int pickMinus = solve(i + 1, sum - nums[i], nums, target, dp);

        return dp[i][sum + offset]= pickPlus + pickMinus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        offset = sum;
        if(sum < abs(target)) return 0;

        vector<vector<int>>dp(n + 1, vector<int>(2 * sum + 1, -1));
        return solve(0, 0, nums, target, dp);
    }
};