class Solution {
    int reverse(int n){
        int res = 0;
        while(n > 0){
            res = res * 10 + (n%10);
            n /= 10; 
        }
        return res;
    }
    public int findMirrorException(int[] nums) {
        Map<Integer, Integer>mp = new HashMap<>();
        int n = nums.length;
        for(int i = 0; i < n; i++){
            mp.put(nums[i], mp.getOrDefault(nums[i], 0) + 1);
        }

        for(int i = 0; i < n; i++){
            int rev = reverse(nums[i]);
            if(mp.containsKey(rev) == false) return nums[i];
        }
        return -1;
    }
}