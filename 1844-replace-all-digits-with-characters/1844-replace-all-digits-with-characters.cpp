class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string res = "";
        for(int i = 0; i < n; i++){
            if(i % 2 == 1){
                int d = s[i] - '0';
                res += ((s[i - 1] - 'a')+ d) % 26 + 'a';
            }
            else res += s[i];
        }
        return res;
    }
};