class Solution {
private:
public:
    bool canMakeSubsequence(string s, string t) {
        int n = t.size(), m = s.size();
        vector<int> right(n);
        int cnt = 0;
        int j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            right[i] = cnt;
            if (j>=0&&t[i] == s[j]) {
                j--;
                cnt++;
            }
        }
        int i = 0;
        j = 0;
        int flag = 0;
        while (i < n && j < m) {
            if (t[i] == s[j]) {
                i++;
                j++;
            } else {
                if (flag == 0 && right[i] >= m - j - 1) {
                    i++;
                    j++;
                    flag = 1;

                } else {
                    i++;
                }
            }
        }
        if (j < m) {
            return false;
        }
        return true;
    }
};