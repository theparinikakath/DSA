class Solution {
  public:
    string preToInfix(string str) 
    {
        int n=str.size();
        stack<string> st;
        for(int i=n-1;i>=0;i--)
        {
            if(isalpha(str[i])) 
                st.push(string(1,str[i]));//creates a string of length 1 from the character str[i]
            else
            {
                string t1=st.top(); 
                st.pop();
                string t2=st.top(); 
                st.pop();
                string temp="("+t1+str[i]+t2+")";
                st.push(temp);
            }
        }
        return st.top();
    }
};