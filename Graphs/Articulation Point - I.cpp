class Solution {
  public:
    int steps=0;
    void dfs(int node, int parent, vector<vector<int>>& adj, vector<int>& vis, 
        vector<int>& low, vector<int>& timer, vector<int>& ap)
    {
        vis[node]=1;
        low[node]=timer[node]=steps;
        steps++;
        int child=0;
        for(auto& edge: adj[node])
        {
            if(edge==parent)    continue;
            
            if(vis[edge]==0)
            {
                dfs(edge,node,adj,vis,low,timer,ap);
                low[node]=min(low[edge],low[node]);
                
                if(parent!=-1 && low[edge]>=timer[node])
                { //articulation pt found
                    ap[node]=1;
                }
                child++;
            }
            else
                low[node]=min(timer[edge],low[node]);
        }
        if(child>1 && parent==-1)
            ap[node]=1;
    }
    vector<int> articulationPoints(int n, vector<int> arr[]) 
    {
        vector<vector<int>> adj(arr,arr+n);
        
        vector<int> low(n);
        vector<int> timer(n,0);
        vector<int> vis(n,0);
        vector<int> ap(n,0);
        
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
                dfs(i,-1,adj,vis,low,timer,ap);
        }
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(ap[i]==1)
                ans.push_back(i);
        }
        if(ans.size()==0)   return {-1};
        
        return ans;
    }
};