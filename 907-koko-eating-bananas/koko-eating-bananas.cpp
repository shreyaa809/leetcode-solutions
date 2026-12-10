class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) 
    {
        int n=piles.size();
        int k=INT_MAX;
        int low=1,high=*max_element(piles.begin(),piles.end());
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            int sum=0;
            for (int i=0;i<n;i++)
            {
                sum+=ceil(piles[i]/(1.0*mid));
                if (sum>h)
                break;
            }
            if (sum<=h)
            {
            high=mid-1;
            k=min(k,mid);
            }
            else
            low=mid+1;
          
        }
        return k;
    }
};