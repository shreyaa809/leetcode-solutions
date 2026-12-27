class Solution {
public:
    bool solve(vector<int>&nums,vector<int>&dp,int i)
    {
        if (i>=nums.size()-1)
        return true;
        if (dp[i]!=-1)
        return dp[i];
       
        for (int j=1;j<=nums[i];j++)
        {
          if  (solve(nums,dp,i+j))
        return dp[i]=true;
        }
        return dp[i]=false;
    }
    bool canJump(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>dp(n,-1);
        return solve(nums,dp,0);
    }
};