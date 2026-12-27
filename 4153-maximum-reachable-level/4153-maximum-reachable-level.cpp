class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time = 0;
        int p = x;
        while(p < 100 && time  < t){
            if(p  < 70 && time + fastRate <= t){
                 p++;
                time += fastRate;
            }
            else if(time + slowRate <= t){
                p++;
                time += slowRate;
            }
            else break;
        }
        return p;
    }
};