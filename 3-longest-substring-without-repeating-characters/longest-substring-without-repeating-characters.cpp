class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n=s.length();
        unordered_map<int,int>mpp;
        int left=0,right=0;
        int ans=0;
        for (right=0;right<n;right++)
        {
            if (mpp.find(s[right])!=mpp.end())
            {
               left=max(mpp[s[right]]+1,left);
                
            }
            mpp[s[right]]=right;
            ans=max(ans,right-left+1);
           
        }
        
        return ans;
    }
};