class Solution {
public:
    bool isValid(string s) 
    {
        stack<char>st;
        for (int i=0;i<s.length();i++)
        {
            char ch=s[i];
            char tp=st.empty()?'\0':st.top();
            if (ch=='('||ch=='{'||ch=='[')
            st.push(ch);
            else
            {
                if (ch==')'&&tp=='(')
                st.pop();
                else if (ch=='}'&&tp=='{')
                st.pop();
                else if (ch==']'&&tp=='[')
                st.pop();
                else
                return false;
            }
        }
        if (!st.empty())
        return false;
        return true;
    }
};