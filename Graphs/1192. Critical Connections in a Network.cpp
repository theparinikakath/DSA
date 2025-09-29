class Solution 
{
private:
    int steps=0;
    void dfs(int node,int parent,vector<vector<int>>& adj,vector<int>& vis,
            vector<int>& low,vector<int>& time,vector<vector<int>>& bridges)
    {
        if(vis[node]==1)    return;
        vis[node]=1;
        low[node]=time[node]=steps;
        steps++;
        for(auto edge:adj[node])
        {
            if(edge==parent)    continue;
            if(!vis[edge])
            {
                dfs(edge,node,adj,vis,low,time,bridges);
                low[node]=min(low[node],low[edge]);

                //can this edge be a bridge?
                if(low[edge]>time[node]) 
                {
                    bridges.push_back({edge,node});
                }
            }
            else
            {
                //cant be a bridge cos its already visited by some other path
                low[node]=min(low[node],low[edge]);
            }
        }
    }

public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& arr) 
    {
        vector<vector<int>>adj(n);
        for(auto edge:arr)
        {
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int>low(n);
        vector<int>time(n);
        vector<int>vis(n,0);
        vector<vector<int>> bridges;

        dfs(0,-1,adj,vis,low,time,bridges);

        return bridges;
    }
};