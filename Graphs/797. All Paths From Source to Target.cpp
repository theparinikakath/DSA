class Solution {
public:
    void DFS(vector<vector<int>>adj,int src,
        int dest,vector<int>& res,vector<vector<int>>& arr)
    {
        res.push_back(src);
        
        if(src==dest)
            arr.push_back(res);
        for(int ch:adj[src])
            DFS(adj,ch,dest,res,arr);
        
        res.pop_back();//backtrack
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& edges) {
        int n=edges.size();
        int src=0,dest=n-1;
        //make adjacency list to store edges
       vector<vector<int>>adj(n+1);
        for(int i=0;i<n;i++)
        {
            for(int u:edges[i])
            {
                adj[i].push_back(u);
            }
        }
        vector<vector<int>>arr;
        vector<int>res;
        DFS(adj,src,dest,res,arr);
        return arr;
    }
};