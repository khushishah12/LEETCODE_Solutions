class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n=arr.size();
        vector<bool>dp(n,false);
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0)
                dp[i]=true;
        }
        bool changed=true;
        while(changed)
        {
            changed=false;
            for(int i=0;i<n;i++)
            {
                int left=i-arr[i];
                int right=i+arr[i];

                if(dp[i]==false)
                {
                    if((left>=0 && dp[left])||(right<n && dp[right]))
                    {
                        dp[i]=true;
                        changed=true;
                    }
                }
            }
        }
        return dp[start];
    }
};