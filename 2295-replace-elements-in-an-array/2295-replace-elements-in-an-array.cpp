class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> m;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            m[nums[i]] = i;
        }
        for (auto& x : operations) {
            int idx = m[x[0]];
            m.erase(x[0]);
            m[x[1]] = idx;
            nums[idx] = x[1];
        }
        return nums;
    }
};