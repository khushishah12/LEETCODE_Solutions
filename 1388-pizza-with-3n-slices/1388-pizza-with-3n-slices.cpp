class Solution {
public:
    int solve(vector<int>&slices,int start,int end,int n)
    {
        int len=end-start+1;
        vector<vector<int>>dp(len+1,vector<int>(n+1,INT_MIN));
        for(int i=0;i<=len;i++)
        {
            dp[i][0]=0;
        }
        for(int i=1;i<=len;i++)
        {
            for(int j=1;j<=n;j++)
            {
                int nottake=dp[i-1][j];
                int take=INT_MIN;
                if(i>=2)
                {
                    if (dp[i-2][j-1]!=INT_MIN)
                    {
                        take=slices[start+i-1]+dp[i-2][j-1];
                    }      
                }
                else if(j==1)
                {
                    take=slices[start+i-1];
                }
                dp[i][j]=max(take,nottake);
            }
        }
        return dp[len][n];
    }
    int maxSizeSlices(vector<int>& slices) {
        int n=slices.size()/3;
        int case1=solve(slices,0,slices.size()-2,n);
        int case2=solve(slices,1,slices.size()-1,n);
        return max(case1,case2);
    }
};