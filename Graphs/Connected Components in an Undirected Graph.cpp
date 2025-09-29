class Solution {
  public:
    void dfs(int node,vector<vector<int>>& adj,vector<bool>& vis,vector<int>&ans)
    {
        if(vis[node]==true) return;
        vis[node]=true;
        ans.push_back(node);
        for(auto& i:adj[node])
        {
            dfs(i,adj,vis,ans);
        }
    }
    vector<vector<int>> getComponents(int V, vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>> adj(V);
        for(auto& i:arr)
        {
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<vector<int>> res;
        vector<bool>vis(V,false);
        //traverse thru adj list n do dfs
        for(auto i=0;i<V;i++)
        {
            if(!vis[i]){
                vector<int>ans;
                dfs(i,adj,vis,ans);
                res.push_back(ans);
            }
        }
        return res;
    }
};