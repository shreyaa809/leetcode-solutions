class Solution {
public:
    int mySqrt(int x) 
    {
        long long low=0,high=x/2;
        while (low<=high)
        {
            long long mid=low+(high-low)/2;
            if (mid*mid==x)
            return mid;
            else if (mid*mid>x)
            high=mid-1;
            else
            low=mid+1;
        }
        if (low*low!=x)
        return low-1;
        return low;
    }
};