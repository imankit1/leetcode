class Solution {
public:
string solve(string s, int d){
    string res = "";
    for(int i = 0; i < s.size(); i++){
        res += ((s[i]-'a' + (26 - d))) % 26 + 'a';
    }
    return res;
}
    string decryptMessage(string s) {
        int n = s.size();
        string temp = "";
        int d = 0;
        string res = "";
        for(int i = 0; i < n; i++){
            if(s[i] == '#') continue;

            if(isdigit(s[i])){
                d = d * 10 + (s[i] - '0'); 
            }
            else if(s[i] == ' '){
                d = d % 26;
                string r = solve(temp, d);
                res += r;
                temp = "";
                res += " ";
                d = 0;
            }
            else temp += s[i];
        }
        d = d % 26;
        res += solve(temp, d);
        return res;
    }
};