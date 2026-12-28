class Solution {
public:
    bool checkpredecessor(string &prev,string &curr)
    {
        if(prev.size()+1!=curr.size())
            return false;
        int i=0;
        int j=0;
        while(i<prev.size() && j<curr.size())
        {
            if(prev[i]==curr[j])
            {
                i++;
                j++;
            }
            else
            {
                j++;
            }
        }
        return (i==prev.size());
    };
    int longestStrChain(vector<string>& words)
    {
        sort(words.begin(),words.end(),
        [](string &a,string &b)
        {
           return a.size()<b.size(); 
        });

        int n=words.size();
        vector<int>dp(n,1);
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                if (checkpredecessor(words[j],words[i]))
                {
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            maxi=max(dp[i],maxi);
        }
        return maxi;
    }
};