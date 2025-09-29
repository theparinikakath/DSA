class Solution {
  public:
    string postToInfix(string str) 
    {
        int n=str.size();
        stack<string> st;
        for(int i=0;i<n;i++)
        {
            if(isalpha(str[i]))
                st.push(string(1,str[i]));
            else
            {
                string one=st.top(); st.pop();
                string two=st.top(); st.pop();
                string temp='('+two+str[i]+one+')';
                st.push(temp);
            }
        }
        return st.top();
    }
};