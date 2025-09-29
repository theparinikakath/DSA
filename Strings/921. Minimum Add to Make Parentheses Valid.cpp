//OPTIMAL:
class Solution {
public:
    int minAddToMakeValid(string s) {
        int n=s.size();
        int open=0,close=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
                open++;
            else
            {
                if(open>0)  open--;
                else        close++;
            }
        }
        return open+close;
    }
};

//BRUTE:
class Solution {
public:
    int minAddToMakeValid(string s) {
        int n=s.size();
        if(n<=0)    return 0;
        stack<char> st;
        for(int i=0;i<n;i++)
        {
            if(st.empty())
                st.push(s[i]);
            else if(s[i]=='(')
                st.push(s[i]);
            else //s[i]==')'
            {
                if(!st.empty() && st.top()=='(')
                    st.pop();
                else
                    st.push(s[i]);
            }
        }
        return st.size();
    }
};