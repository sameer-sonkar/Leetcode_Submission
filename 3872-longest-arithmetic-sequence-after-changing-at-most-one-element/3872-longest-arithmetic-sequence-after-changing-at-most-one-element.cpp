class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 0);
        vector<int> right(n, 0);
        int i = 1;
        while (i < n) {
            int cnt = 0;
            int x = nums[i] - nums[i - 1];
            while (i < n && nums[i] - nums[i - 1] == x) {
                cnt++;
                left[i] = cnt;
                i++;
            }
        }
        i = n - 2;
        while (i >= 0) {
            int cnt = 0;
            int x = nums[i + 1] - nums[i];
            while (i >= 0 && nums[i + 1] - nums[i] == x) {
                cnt++;
                right[i] = cnt;
                i--;
            }
        }
         int ans2 = 0;
         

        for (int i = 0; i < n; i++) {
            ans2=max(ans2,max(left[i]+1,right[i]+1));
        }
        ans2=min(ans2,n-1);
       

      
        for (i = 1; i < n - 1; i++) {
              int ans=2;
            int a = (nums[i + 1] + nums[i - 1]) / 2;
            if (a - nums[i - 1] == nums[i + 1] - a) {
                if ((i >= 2 && nums[i - 1] - nums[i - 2] == a - nums[i - 1]))ans+=left[i-1];
                 
                if(i < n - 2 && nums[i + 2] - nums[i + 1] == nums[i + 1] - a)
                    ans+=right[i + 1];
            }
            ans2=max(ans,ans2);
           
        }
        // ans2=max(ans,ans2);
        return ans2 + 1;
    }
};