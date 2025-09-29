class Solution {
  public:
    string preToPost(string str) 
    {
        int n=str.size();
        stack<string> st;
        
        for(int i=n-1;i>=0;i--)
        {
            if(isalpha(str[i]))
                st.push(string(1,str[i]));
            else
            {
                string one=st.top(); st.pop();
                string two=st.top(); st.pop();
                string temp=one+two+str[i];
                st.push(temp);
            }
        }
        
        return st.top();
    }
};