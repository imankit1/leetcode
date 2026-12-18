class Solution {
public:
    int n;
    int solve(int i, int sum, vector<int>& nums, int target){
        if(i == n){
            if(target == sum) return 1;
            return 0;
        }
        int pickPlus = solve(i + 1, sum + nums[i], nums, target);
        int pickMinus = solve(i + 1, sum - nums[i], nums, target);

        return pickPlus + pickMinus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        n = nums.size();
        return solve(0, 0, nums, target);
    }
};