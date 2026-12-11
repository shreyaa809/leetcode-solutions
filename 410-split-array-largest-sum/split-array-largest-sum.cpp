class Solution {
public:
    int splitArray(vector<int>& nums, int k) 
    {
        int n=nums.size();
        long long low=*max_element(nums.begin(),nums.end());
        long long high=0;
        for (int i=0;i<n;i++)
        high+=nums[i];
        int ans=INT_MAX;
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            int curr=0,tak=1,max_sum=INT_MIN;
            for (int i=0;i<n;i++)
            {
                curr+=nums[i];
                if (curr>mid)
                {
                    tak++;
                    curr=nums[i];
                    
                }
                max_sum=max(max_sum,curr);
            }
            if (tak<=k)
            {
                ans=max_sum;
                high=mid-1;
            }
            else if (tak>k)
            low=mid+1;
            
        }
        return ans;
    }
};