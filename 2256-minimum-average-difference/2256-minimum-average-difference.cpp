class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>sumArr(n, 0);
        for(int i = 0; i < n; i++){
            if(i > 0) sumArr[i] = sumArr[i - 1] + nums[i];
            else sumArr[i] = nums[i];
        }
        int res = INT_MAX;
        int idx = -1;
        for(int i = 0; i < n; i++){
            int avgFirst = sumArr[i]/(i + 1);
            int avgLast = i < n - 1 ? (sumArr[n - 1] - sumArr[i])/(n - i - 1) : 0;

            if(abs(avgFirst - avgLast) < res){
                    idx = i;
                    res = abs(avgFirst - avgLast);
            }
        }
        return idx;
    }
};