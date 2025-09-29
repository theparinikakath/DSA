class Solution {
  public:
    void dfs(int node,vector<int>&vis,stack<int>&st,vector<vector<int>>& adj)
    {
        vis[node]=1;
        for(auto i:adj[node])
        {
            if(!vis[i])
                dfs(i,vis,st,adj);
        }
        st.push(node);
    }
    // Function to return list containing vertices in Topological order.
    vector<int> topologicalSort(vector<vector<int>>& adj) {
        // Your code here
        int n=adj.size();
        vector<int>ans;
        stack<int>st;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++)
        {
            if(vis[i]==0)
            {
                dfs(i,vis,st,adj);
            }
        }
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }
};