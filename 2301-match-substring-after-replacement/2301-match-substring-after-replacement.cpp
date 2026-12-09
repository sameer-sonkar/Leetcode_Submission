class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        map<char, set<char>> temp;
        for (auto& x : mappings) {
            temp[x[0]].insert(x[1]);
        }
        int n = s.size(), m = sub.size();
        bool ans = false;
        for (int i = 0; i <= n - m; i++) {
            ans = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] &&
                    temp[sub[j]].find(s[i + j]) == temp[sub[j]].end()) {
                    ans = false;
                    break;
                }
            }
            if (ans == true)
                return ans;
        }
        return ans;
    }
};