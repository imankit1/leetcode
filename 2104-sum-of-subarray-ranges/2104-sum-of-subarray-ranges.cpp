class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long  ans = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int maxii = INT_MIN;
            int mini = INT_MAX;

            for(int j = i; j < n; j++){
                maxii = max(maxii, nums[j]);
                mini = min(mini, nums[j]);
                ans += (maxii - mini);
            }
        }
        return ans;
    }
};