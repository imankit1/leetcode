class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>>mp1;
        unordered_map<char, vector<int>>mp2;
        for(int i = 0;  i < s.size(); i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }

        long long res = 0;
        for(auto &i : mp1){
            char c = i.first;
            vector<int>temp1 = i.second;
            vector<int>temp2 = mp2[c];
            for(int j = 0; j < temp1.size(); j++){
                res += abs(temp1[j] - temp2[j]);
            }
        }
        return res;
    }
};