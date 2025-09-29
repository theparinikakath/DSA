class Solution {
public:
    string removeKdigits(string arr, int k) {
        int n=arr.size();
        if(n==k)    return "0";
        string ans="";
        stack<char>st;
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && k>0 && ((st.top()-'0')>(arr[i]-'0')))
            {
                st.pop();
                k--;
            }
            st.push(arr[i]);
        }
        while(!st.empty() && k>0)//in case of 123456 no one will be removed from the stack all r inc
        {
            st.pop();
            k--;
        }
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        //if there are any leading 0s remove all of them
        int i=0;
        while(i<ans.size() && ans[i]=='0')
            i++;
            
        if(i==ans.size())     return "0";
        else                   
            return ans.substr(i);
    }
};