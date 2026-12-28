class Solution {
public:
    int n;
    void solve(int i, int& sum, vector<int>&temp, vector<vector<int>>& res, vector<int>& nums, int target){
        if(i == n) return;
        if(sum > target) return;
        if(sum == target){
            res.push_back(temp);
            return;
        }
        temp.push_back(nums[i]);
        sum += nums[i];
        solve(i , sum, temp, res, nums, target);
        sum -= nums[i];
        temp.pop_back();
        solve(i + 1, sum, temp, res, nums, target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        n = nums.size();
        vector<vector<int>>res;
        vector<int>temp;
        int sum = 0;
        solve(0, sum, temp, res, nums, target);
        return res;
    }
};