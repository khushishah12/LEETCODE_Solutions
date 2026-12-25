class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        int g=0;
        for(int num:nums)
            g=gcd(g,num);
        if(target%g!=0)
            return 0;

        vector<long long>dp(target+1,0);
        dp[0]=1;
        for(int i=1;i<=target;i++)
        {
            for(int num:nums)
            {
                if(i>=num)
                {
                    if(dp[i-num]>=INT_MAX-dp[i])
                        dp[i]=INT_MAX;
                    else
                        dp[i]+=dp[i-num];
                }
            }
        }
        return (int)dp[target];
    }
};