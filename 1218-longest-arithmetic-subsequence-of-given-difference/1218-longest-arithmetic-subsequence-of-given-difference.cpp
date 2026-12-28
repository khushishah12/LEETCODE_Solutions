class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        int n=arr.size();
        unordered_map<int,int>dp;
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            int x=arr[i];
            dp[x]=dp[x-difference]+1;
            maxi=max(maxi,dp[x]);
        }
        return maxi;
    }
};