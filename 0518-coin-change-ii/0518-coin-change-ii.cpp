class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int g=0;
        for(int coin:coins)
        {
            g=gcd(g,coin);
        }
        if(amount%g!=0)
            return 0;
        vector<long long>dp(amount+1,0);
        dp[0]=1;
        for(int coin:coins)
        {
            for(int i=coin;i<=amount;i++)
            {
                if (dp[i-coin]>=INT_MAX - dp[i])
                    dp[i]=INT_MAX;
                else
                    dp[i]+=dp[i-coin];
            }
        }
        return (int)dp[amount];   
    }
};