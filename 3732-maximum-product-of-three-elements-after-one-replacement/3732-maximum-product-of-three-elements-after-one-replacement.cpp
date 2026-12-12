class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a = 1LL * nums[0] * nums[1] * (1e5);
        long long b = 1LL * nums[0] * nums[n - 1] * (-1e5);
        long long c = 1LL * nums[n - 1] * nums[n - 2] * (1e5);
        return max(a, max(b, c));
    }
};