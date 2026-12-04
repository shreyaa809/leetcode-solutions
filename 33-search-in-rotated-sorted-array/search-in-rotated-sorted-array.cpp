class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int n=nums.size();
        int low=0,high=n-1;
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            if (nums[mid]==target)
            return mid;
            
            
            if (nums[mid]<nums[high]) //sorted half
            {
            if (target>nums[mid]&&target<=nums[high])
            low=mid+1;
            else
            high=mid;
            }
            else
            {
                if (target<nums[mid]&&target>=nums[low])
                high=mid;
                else
                low=mid+1;
            }

        }
        return -1;
    }
};