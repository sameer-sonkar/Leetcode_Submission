class Solution {
public:
    long long subArrayRanges(vector<int >& arr) {
         long long ans=0,n=arr.size();
         vector<long long>nse(n,n),pse(n,-1),nge(n,n),pge(n,-1);

        for(long long i=1;i<n;i++){
            long long j=i-1;
            while(j!=-1&&arr[j]>arr[i]){
                j=pse[j];
            }
            pse[i]=j;
        }
        for(long long i=n-2;i>=0;i--){
            long long j=i+1;
            while(j!=n&&arr[j]>=arr[i]){
                j=nse[j];
            }
            nse[i]=j;
        }
        for(long long i=1;i<n;i++){
            long long j=i-1;
            while(j!=-1&&arr[j]<arr[i]){
                j=pge[j];
            }
            pge[i]=j;
        }
        for(long long i=n-2;i>=0;i--){
            long long j=i+1;
            while(j!=n&&arr[j]<=arr[i]){
                j=nge[j];
            }
            nge[i]=j;
        }
        for(long long i=0;i<n;i++){
            long long left=i-pge[i];
            long long right=nge[i]-i;
            long long left2=i-pse[i];
            long long right2=nse[i]-i;
            ans+=arr[i]*(left*right-left2*right2);
        }
        return ans;
        
    }
};