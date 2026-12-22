class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        vector<int>points(maxi+1,0);
        for(int i=0;i<nums.size();i++)
        {
            points[nums[i]]+=nums[i];
        }
        vector<int>dp(maxi+1,0);
        dp[0]=points[0];
        dp[1]=max(points[0],points[1]);
        for(int i=2;i<maxi+1;i++)
        {
            int take=points[i]+dp[i-2];
            int nottake=dp[i-1];
            dp[i]=max(take,nottake);
        }
        return dp[maxi];
    }
};