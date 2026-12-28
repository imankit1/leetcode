class Solution {
public:
    int minLights(vector<int>& lights) {
       int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) continue;
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);
            diff[l]++;
            diff[r + 1]--;
        }

        int res = 0;
        int active = 0;
        int gap = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) {
                gap++;
            } else if (gap > 0) {
                res += (gap + 2) / 3;
                gap = 0;
            }
        }
        if (gap > 0) {
            res += (gap + 2) / 3;
        }
        return res;
    }
};