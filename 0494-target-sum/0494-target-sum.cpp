class Solution {
public:
   
    void solve(int i, vector<int>& nums, int target, int sum, int& cnt){
        //base case
        if(i == nums.size()) {
            if(sum == target) cnt++;
            return;
        }

        solve(i + 1, nums, target, sum + nums[i], cnt);
        solve(i + 1, nums, target, sum - nums[i], cnt);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int cnt = 0;
        solve(0, nums, target, 0, cnt);
        return cnt;

    }
};