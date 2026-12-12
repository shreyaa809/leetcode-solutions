class Solution {
public:
    int robber(vector<int>&nums,vector<int>&dp,int i)
    {
        if (i>=nums.size())
        return 0;
        if (dp[i]!=-1)
        return dp[i];
        //take
        int left=nums[i]+robber(nums,dp,i+2);
        int right=robber(nums,dp,i+1);
        return dp[i]=max(left,right);
    }
    int rob(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>dp(n+1,-1);
        int ans=robber(nums,dp,0);
        return ans;
    }
};