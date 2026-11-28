class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        sort(items.begin(), items.end(), [](vector<int>& a, vector<int>& b) {
            if (a[1] != b[1])
                return a[1] < b[1];
            return a[0] < b[0];
        });
        int leastprice = INT_MAX;
        int max_val = -1;
        for (int i = 0; i < n; i++) {
            leastprice = min(leastprice, items[i][1]);
            max_val = max(max_val, items[i][0]);
        }
        vector<int> freq(max_val + 1, 0);
        vector<int> score(max_val + 1, 0);
        for (int i = 0; i < n; i++) {
            freq[items[i][0]]++;
        }
        for (int i = 1; i <= max_val; i++) {
            if (freq[i] > 0) {
                for (int j = i; j <= max_val; j += i) {
                    score[i] += freq[j];
                }
                score[i]--;
            }
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int price = items[i][1];
            int val = items[i][0];
            if (price <= 2 * leastprice && score[val] > 0 && price <= budget) {
                int k = min(score[val], budget / price);
                ans += 2 * k;
                budget -= price * k;
                // score[val]-=k;
            }
        }
        ans += budget / leastprice;
        return ans;
    }
};