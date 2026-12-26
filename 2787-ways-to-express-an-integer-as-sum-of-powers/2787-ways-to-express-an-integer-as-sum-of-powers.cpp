class Solution {
public:
    int numberOfWays(int n, int x) {
        const int MOD= 1e9+7;
        vector<int>dp(n+1,0);
        dp[0]=1;
        for(int i=1;i<=n;i++)
        {
            long long p=1;
            for(int j=0;j<x;j++)
            {
                p*=i;
                if(p>n)
                    break;
            }
            if (p>n)
                break;
            for(int j=n;j>=p;j--)
            {
                dp[j]=(dp[j]+dp[j-p])%MOD;
            }
        }
        return dp[n];   
    }
};