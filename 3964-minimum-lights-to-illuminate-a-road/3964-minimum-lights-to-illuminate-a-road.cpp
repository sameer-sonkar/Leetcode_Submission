class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> a(n, false);
        int idx = n - 1;
        for (int i = n - 1; i >= 0; i--) {
            if(lights[i]==0)continue;
            idx = min(idx, i + lights[i]);
            while (idx >=0 && idx >= i - lights[i]) {
                a[idx] = true;
                idx--;
            }
        }
        idx = 0;
        for (int i = 0; i < n; i++) {
            if(lights[i]==0)continue;
            idx = max(idx, i - lights[i]);
            while (idx <= n-1 && idx <= i + lights[i]) {
                a[idx] = true;
                idx++;
            }
        }
        int ans = 0;
        int i = 0;
        while (i < n) {
            if (a[i] == false) {
                ans++;
                i += 3;
            } else {
                i++;
            }
        }
        return ans;
    }
};