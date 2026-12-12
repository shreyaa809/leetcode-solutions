class Solution {
public:
    int robber(vector<int>&nums,vector<int>&dp,int i,int n)
    {
        if (i>=n)
        return 0;
        if (dp[i]!=-1)
        return dp[i];

        //take
        int left=0,right=0;
        left=nums[i]+robber(nums,dp,i+2,n);
        right=robber(nums,dp,i+1,n);
        return dp[i]=max(left,right);
    }
    int rob(vector<int>& nums) 
    {
        int n=nums.size();
        if (n==1)
        return nums[0];
        vector<int>dp1(n+1,-1);
        vector<int>dp2(n+1,-1);
        int ans1=robber(nums,dp1,0,n-1);
        int ans2=robber(nums,dp2,1,n);
        return max(ans1,ans2);
    }
};