class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time = 0;
        int p = x;
        while(time  < t){
            if(p  < 70){
               if(time + fastRate <= t) p++;
                time += fastRate;
            }
            else{
              if(time + slowRate <= t)  p++;
                time += slowRate;
            }
        }
        return min(p, 100);
    }
};