class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        int n=scores.size();
        vector<pair<int,int>>points;
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            points.push_back({ages[i],scores[i]});
        }
        sort(points.begin(),points.end());
        vector<int>dp(n);
        for(int i=0;i<n;i++)
        {
            dp[i]=points[i].second;
            for(int j=0;j<i;j++)
            {
                if (points[j].second<=points[i].second)
                {
                    dp[i]=max(dp[i],dp[j]+points[i].second);
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};