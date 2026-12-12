class Solution {
public:
    bool isPalindrome(string s)
    {
          int n=s.size();
          int i=0,j=n-1;
         
          while (i<j)
          {
            s[i]=tolower(s[i]);
            s[j]=tolower(s[j]);
            if (isalnum(s[i])&&isalnum(s[j]))
            {
                if (s[i]==s[j])
                {
                    i++;
                    j--;
                }
                else 
                return false;
            }
            else if (!isalnum(s[i])&&isalnum(s[j]))
            i++;
            else if (isalnum(s[i])&&!isalnum(s[j]))
            j--;
            else
            {
                i++;j--;
            }

          }
          return true;
    }
};