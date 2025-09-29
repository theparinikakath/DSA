class Solution {
  public:
    int priority(char c)
    {
        if(c=='^')
            return 3;
        else if(c=='*' || c=='/')
            return 2;
        else if(c=='+' || c=='-')
            return 1;
        else
            return -1;
    }
    // Function to convert an infix expression to a postfix expression.
    string infixToPostfix(string& s) {
        // Your code here
        int i=0;
        int n=s.size();
        string ans="";
        stack<string> st;
        while(i<n)
        {
            if((s[i]>='a' && s[i]<='z')||(s[i]>='A' && s[i]<='Z')||(s[i]>='0' && s[i]<='9'))
                ans+=s[i];//operand found so do ntg
            else if(s[i]=='(')
                st.push(string(1,s[i]));//creates a string containing exactly one copy of the character
            else if(s[i]==')')
            {
                while(!st.empty() && st.top()!="(")
                {
                    ans+=st.top();
                    st.pop();
                }
                st.pop();//for popping out (
            }
            else{   //operator found
                while(!st.empty() && priority(s[i])<=priority(st.top()[0]))
                {//if st.top() == "+", calling st.top()[0] retrieves '+'
                    ans+=st.top();
                    st.pop();
                }
                st.push(string(1,s[i]));
            }
            i++;
        }
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};