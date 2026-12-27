class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> prev;
        long long ans = 0;
        for (auto& x : nums) {
            vector<vector<int>> curr;
            curr.push_back({x, x, 1});
            for (auto& node : prev) {
                node[0] = __gcd(node[0], x);
                node[1] = (node[1] & x);
                if ((curr.back()[0] == node[0] && curr.back()[1] == node[1])) {
                    curr.back()[2] += node[2];
                } else {
                    curr.push_back({node[0], node[1], node[2]});
                }
            }
            for (auto& x : curr) {
                if (x[1] == x[0])
                    ans += x[2];
            }
            prev = curr;
        }
        return ans;
    }
};