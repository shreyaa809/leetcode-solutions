class Solution {
public:
    int reverse(int x) 
    {
        if (x==0)
        return 0;
        int ans=0;
     
        while(x!=0)
        {
            int last=x%10;
          if (ans>(INT_MAX/10)||(ans==(INT_MAX/10)&&last>7))
          return 0;
          if (ans<(INT_MIN/10)||(ans==(INT_MIN/10)&&last<-8))
          return 0;
          ans=ans*10+last;
          x=x/10;
        }
        return ans;
    }
};