class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1);
        vector<int> suff(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                pre[i] = max(pre[i], pre[i - 1] + 1);
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = max(suff[i], suff[i + 1] + 1);
            }
        }
        int ans = *max_element(pre.begin(), pre.end());
        if (ans == n)
            return n;
        ans++;
        for (int i = 1; i < n; i++) {
            if (nums[i] < nums[i - 1]) {
                if (i >= 2 && nums[i] >= nums[i - 2]) {
                    ans = max(ans, pre[i - 1] + suff[i]);
                } else if (i > 0 && i < n - 1 && nums[i + 1] >= nums[i - 1]) {
                    ans = max(ans, pre[i - 1] + suff[i]);
                }
            }
        }
        return ans;
    }
};