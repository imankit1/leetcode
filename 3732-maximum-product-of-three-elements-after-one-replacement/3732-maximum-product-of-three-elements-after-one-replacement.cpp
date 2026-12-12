class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int neg = 0;
        int i = 0, j = n - 1;
        long long res = 1;
        int cnt = 1;
        while(i < j){
            if(abs(nums[i]) < abs(nums[j])){
                if(nums[j] < 0) neg++;
                res = res * nums[j];
                if(cnt == 2){
                    if(neg % 2 == 1) return res * (-1e5);
                    return res * 1e5;
                }
                j--;
                cnt++;
            }
            else if(abs(nums[i]) == abs(nums[j])){
                if(nums[i] < 0) neg++;
                res = res * (nums[i]);
                
                if(cnt == 1){
                    if(nums[j] < 0) neg++;
                     res = res * nums[j];
                if(neg % 2 == 1) return res * (-1e5);
                return res * (1e5);
                }

                if(cnt == 2){
                    return neg % 2 == 1? res * -1e5 : res * 1e5;
                }
                i++;
                j--;
                cnt += 2;
            }

            else if(abs(nums[i]) > abs(nums[j])){
                if(nums[i] < 0) neg++;
                res = res * nums[i];
                if(cnt == 2) {
                    if(neg % 2 == 1) return res * (-1e5);
                    return res * 1e5;
                }
                // res = res * nums[i];
                cnt++;
                i++;
            }
        }
        return res;
    } 
};