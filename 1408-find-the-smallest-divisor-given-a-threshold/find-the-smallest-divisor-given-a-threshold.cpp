class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) 
    {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int maxi=nums[n-1];
        int low=1,high=maxi;
 
        int ans=INT_MAX;
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            long long sum=0;
            for (int i=0;i<n;i++)
            {
                sum+=ceil(nums[i]/(mid*1.0));
                if (sum>threshold)
                break;
            }
            
            if (sum<=threshold)
            {
            ans=min(ans,mid);
            high=mid-1;
            }
            else
            low=mid+1;

        }
        return ans;

    }
};