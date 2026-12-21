class Solution {
    int dp[41][41][1999];
    bool isdig(char a){
        int x=a-'0';
        return (x>=1&&x<=9);
    }
    bool isalpha(char a){
        return (a>='a'&&a<='z');
    }
    bool fun(string& s1, string& s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size() && diff == 0)
            return true;
        if(dp[i][j][diff+999]!=-1)return dp[i][j][diff+999];
        if (isdig(s1[i])) {
            int num1 = 0;
            for (int k = i; k < min((int)s1.size(), i + 3); k++) {
                if(!isdig(s1[k]))break;
                num1 = s1[k] - '0' + num1 * 10;
                if (fun(s1, s2, k + 1, j, diff + num1))
                    return dp[i][j][diff+999]=true;
            }
        }
        if (isdig(s2[j])) {
            int num2 = 0;
            for (int k = j; k < min((int)s2.size(), j + 3); k++) {
                if(!isdig(s2[k]))break;
                num2 = s2[k] - '0' + num2 * 10;
                if (fun(s1, s2, i, k + 1, diff - num2))
                    return dp[i][j][diff+999]=true;
            }
        }
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (fun(s1, s2, i + 1, j, diff + 1))
                return dp[i][j][diff+999]=true;
        }
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (fun(s1, s2, i, j + 1, diff - 1))
                return dp[i][j][diff+999]=true;
        }
        if (diff == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
            if (fun(s1, s2, i + 1, j + 1, diff))
                return dp[i][j][diff+999]=true;
        }
        return dp[i][j][diff+999]=false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));
        bool ans = fun(s1, s2, 0, 0, 0);
        return ans;
    }
};