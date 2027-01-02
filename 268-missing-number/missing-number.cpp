class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int n=nums.size();
        long long xorr=0;
        for (int i=0;i<n;i++)
        xorr=xorr^(i+1)^nums[i];
        return xorr;
        
    }
};