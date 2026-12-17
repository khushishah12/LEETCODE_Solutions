class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=n-1;
        int k=n-1;
        vector<int>ans(n);
        while(i<=j)
        {
            int left=nums[i]*nums[i];
            int right=nums[j]*nums[j];
            if(left>right)
            {
                ans[k]=left;
                i++;
            }
            else
            {
                ans[k]=right;
                j--;
            }
            k--;
        }
        return ans;
    }
};