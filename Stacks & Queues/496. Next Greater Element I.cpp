class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int,int>mp;
        stack<int> st;
        int n=arr1.size();
        int m=arr2.size();
        vector<int>nge(m);
        vector<int>ans(n);
        for(int i=m-1;i>=0;i--)
        {
            while(!st.empty() && st.top()<arr2[i])
                st.pop();
            if(st.empty())
                nge[i]=-1;
            else if(st.top()>arr2[i])
                nge[i]=st.top();
            st.push(arr2[i]);
        }
        for(int i=0;i<m;i++)
            mp[arr2[i]]=nge[i];
        for(int i=0;i<n;i++)
            ans[i]=mp[arr1[i]];
        return ans;
    }
};