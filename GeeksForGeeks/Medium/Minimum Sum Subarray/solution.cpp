class Solution {
  public:
    int minSubarraySum(vector<int> &arr) {
        int n=arr.size();
        int i=0;
        int bestending=arr[0];
        int ans=arr[0];
        for(int i=1;i<n;i++){
            int v1=bestending+arr[i];
            int v2=arr[i];
            bestending=min(v1,v2);
            ans=min(ans,bestending);
        }
        return ans;
    }
};