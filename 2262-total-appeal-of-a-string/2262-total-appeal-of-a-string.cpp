class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();

        vector<int>hash(26, -1);

        // for(int i = 0; i < 26; i++)cout<<hash[i]<<endl;

        for(int i = 0; i < n; i++){
            int idx = s[i] - 'a';

            long long left = i -  hash[idx];
            long long right = n -  i;

            ans += (left * right);

            hash[idx] = i;
            
        }
        return ans;
    }
};