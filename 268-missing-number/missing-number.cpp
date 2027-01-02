class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int n=nums.size();
        long long sum=0;
        long long or_sum=(n*(n+1))/2;
        for (int i=0;i<n;i++)
        sum+=nums[i];
        return or_sum-sum;
    }
};