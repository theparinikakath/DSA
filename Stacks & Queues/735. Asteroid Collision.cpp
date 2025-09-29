class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {
        stack<int> st;
        vector<int> ans;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            int flag=0;
            while(!st.empty() && arr[i]<0 && st.top()>0)
            {//collision will occur
                if(st.top()<abs(arr[i]))
                    st.pop();
                else if(st.top()>abs(arr[i]))
                {
                    flag=1;
                    break;
                }
                else{ //if(st.top()==abs(arr[i])) both r equal so cancel out each other
                    flag=1;
                    st.pop();
                    break;
                }
            }
            if(flag==0)
                st.push(arr[i]);
        }
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};