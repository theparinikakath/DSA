class Solution {
  public:
    vector<int> shortestPath(int v, int e, vector<vector<int>>& arr) {
        int src=0;
        
        unordered_map<int,vector<pair<int,int>>>adj;
        for(int i=0;i<e;i++)
        {
            int u=arr[i][0];
            int v=arr[i][1];
            int dist=arr[i][2];
            adj[u].push_back({v,dist});
        }
        
        vector<int> vis(v,INT_MAX);
        queue<pair<int,int>>q;
        q.push({src,0}); 
        vis[src]=0;
        
        while(!q.empty())
        {
            int node=q.front().first;
            int dist=q.front().second;
            q.pop();
            for(auto& edge: adj[node])
            {
                int v=edge.first;
                int d=edge.second+dist;
                if(vis[v]>d)
                {
                    vis[v]=d;
                    q.push({v,d});
                }
            }
        }
        
        for(int i=0;i<v;i++)
        {
            if(vis[i]==INT_MAX)
                vis[i]=-1;
        }
        return vis;
    }
};
