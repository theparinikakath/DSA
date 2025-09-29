class Solution {
public:
    void dfs(int node, vector<int>&vis, vector<vector<int>>& adj)
    {
        if(vis[node]==1)    return;
        vis[node]=1;
        for(auto edge:adj[node])
        {
            if(vis[edge]==0)
                dfs(edge,vis,adj);
        }
    }
    int makeConnected(int n, vector<vector<int>>& arr) {

        if(arr.size()<n-1)  return -1;//atleast n-1 edges shud be there for n components

        vector<vector<int>>adj(n);
        for(auto edge:arr)
        {
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int c=0;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++)
        {
            if(vis[i]==0){
                dfs(i,vis,adj);
                c++;
            }
        }
        return c-1;//To connect c disconnected components you need c - 1 edges
    }
};