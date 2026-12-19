class Solution {
public:

    bool check(int mid, int m, int k, vector<int>& nums){
        int cnt = 0;
        int res = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] <= mid){
                cnt++;
            }
            else cnt = 0;

            if(cnt == k){
            res++;
            cnt = 0;
            } 
            if(res >= m) return true;
        }
        return false;
    }
    int binarySearch(int l, int h, int m, int k, vector<int>& nums){
        int low = l;
        int high = h;
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(check(mid, m ,k, nums)){
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
    int minDays(vector<int>& nums, int m, int k) {
        int mini = *min_element(nums.begin(), nums.end());
        int maxii = *max_element(nums.begin(), nums.end());
        return binarySearch(mini, maxii, m, k, nums);
    }
};