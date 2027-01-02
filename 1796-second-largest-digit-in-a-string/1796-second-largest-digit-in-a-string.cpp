class Solution {
public:
    int secondHighest(string s) {
        sort(s.rbegin(), s.rend());
        int maxi = -1;
        int sec = -1;
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                maxi = max(maxi, s[i] - '0');


                if(s[i] - '0' < maxi){
                    sec = max(sec, s[i]- '0');
                }
            }
        }
        cout << s;
        return sec;
    }
};