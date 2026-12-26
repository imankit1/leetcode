class Solution {
public:

    long long speed(int mid, vector<int>& piles, int n){
          long long time = 0;
             for(int j = 0; j < n; j++){
                time += ceil(double(piles[j])/mid);
            }
            return time;
    }
    int binarySearch(int s, int e, vector<int>& piles, int n, int h){
        int low = s;
        int high = *max_element(piles.begin(), piles.end());
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low) /2;

            if(speed(mid, piles, n) <= h) {
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        if(n > h) return 0;

        return binarySearch(1, 0, piles, n, h);
        
    }
};