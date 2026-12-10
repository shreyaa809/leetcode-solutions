class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) 
    {
        int n=weights.size();
        long long summ=0;
        for (int i=0;i<n;i++)
        summ+=weights[i];
        int low=*max_element(weights.begin(),weights.end()),high=summ;
        int ans=INT_MAX;
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            int d=1,sum=0;
            for (int i=0;i<n;i++)
            {
                sum+=weights[i];
                if (sum>mid)
                {
                    sum=weights[i];
                    
                    d++;
                }

            }
            if (d<=days)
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