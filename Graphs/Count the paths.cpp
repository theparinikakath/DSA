//OPTIMAL: MEMOIZATION USING DP
class Solution {
  public:
    int DFS(vector<vector<int>>adj,int src,int dest,vector<int>& dp)
    {
        if(src==dest)
            return 1;
        if(dp[src]!=-1) return dp[src];
        int count=0;
        for(int ch:adj[src])
        {
            count+=DFS(adj,ch,dest,dp);
        }
        return dp[src]=count;
    }
    int countPaths(vector<vector<int>>& edges, int V, int src, int dest) {
        int n=edges.size();
        //make adjacency list to store edges
       vector<vector<int>>adj(V);
        for(int i=0;i<n;i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
        }
        vector<int>dp(1001,-1);//10^3 no of nodes in constraint
        return DFS(adj,src,dest,dp);
    }
};

//BRUTE: TLE
class Solution {
  public:
    int DFS(vector<vector<int>>adj,int src,int dest)
    {
        if(src==dest)
            return 1;
        int count=0;
        for(int ch:adj[src])
        {
            count+=DFS(adj,ch,dest);
        }
        return count;
    }
    int countPaths(vector<vector<int>>& edges, int V, int src, int dest) {
        int n=edges.size();
        //make adjacency list to store edges
       vector<vector<int>>adj(V);
        for(int i=0;i<n;i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
        }
        return DFS(adj,src,dest);
    }
};