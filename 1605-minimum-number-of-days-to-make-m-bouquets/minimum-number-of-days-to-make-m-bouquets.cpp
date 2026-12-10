class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) 
    {
        int n=bloomDay.size();
        if (m>n||(m*k>n))
        return -1;
        int ans=INT_MAX;
        int low=0,high=*max_element(bloomDay.begin(),bloomDay.end());
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            int cons=0;
            int bouq=0;
            for (int i=0;i<n;i++)
            {
                if (bloomDay[i]<=mid)
                cons++;
                else
                cons=0;
                if (cons==k)
                {
                    bouq++;
                    cons=0;
                }
            }
            if (bouq>=m)
            {
                high=mid-1;
                ans=min(ans,mid);
            }
            else
            low=mid+1;
        }
        return ans;
    }
};