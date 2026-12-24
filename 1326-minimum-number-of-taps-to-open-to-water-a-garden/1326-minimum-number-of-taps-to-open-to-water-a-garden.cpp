class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<int>maxreach(n+1,0);
        for(int i=0;i<=n;i++)
        {
            int left=max(0,i-ranges[i]);
            int right=min(n,i+ranges[i]);
            maxreach[left]=max(maxreach[left],right);
        }
        int taps=0;
        int currend=0;
        int farthest=0;
        for(int i=0;i<n;i++)
        {
            farthest=max(farthest,maxreach[i]);
            if(i==currend)
            {
                if(currend==farthest && currend<n)
                    return -1;

                if(currend==n)
                    break;
                taps++;
                currend=farthest;
            }
        }
        return taps;
    }
};