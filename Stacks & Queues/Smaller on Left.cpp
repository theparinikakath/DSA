class Solution{
public:
    vector<int> leftSmaller(int n, int arr[]){
        // code here
        stack<int>st;
        vector<int>nse(n,-1);
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && arr[i]<=st.top())
                st.pop();
            if(!st.empty())
                nse[i]=st.top();
            st.push(arr[i]);
        }
        return nse;
    }
};