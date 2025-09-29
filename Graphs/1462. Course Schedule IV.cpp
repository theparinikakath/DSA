class Solution {
public:
    bool dfs(int u,int v,vector<vector<int>>& adj,vector<bool>& vis)
    {
        if(u==v)    return true;
        vis[u]=true;
        for(auto edge:adj[u])
        {
            if(vis[edge]==false)
            {
                if(dfs(edge,v,adj,vis)==true)
                    return true;
            }
        }
        return false;
    }
    vector<bool> checkIfPrerequisite(int num, vector<vector<int>>& arr, 
        vector<vector<int>>& queries) {
        int n=arr.size();
        //make an adj list
        vector<vector<int>> adj(num);
        for(int i=0;i<n;i++)
        {
            int u=arr[i][0];
            int v=arr[i][1];
            adj[u].push_back(v);
        }
        //traverse thru queries n do dfs in each to find that node
        int m=queries.size();
        vector<bool> ans(m,false);
        
        for(int i=0;i<m;i++)
        {
            int u=queries[i][0];
            int v=queries[i][1];
            vector<bool> vis(num,false);
            if(dfs(u,v,adj,vis)==true)
                ans[i]=true;
        }
        return ans;
    }
};