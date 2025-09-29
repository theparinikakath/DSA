//OPTIMAL:
class Solution {
  public:
    vector<int> shortestPath(vector<vector<int>>& adj, int src) {
        int n=adj.size();
        
        queue<int>q;
        vector<int>vis(n,-1);
        
        q.push(src);
        vis[src]=0;
        
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            
            for(auto edge: adj[node])
            {
                if(vis[edge]==-1)
                {
                    vis[edge]=vis[node]+1;
                    q.push(edge);
                }
            }
        }
        
        return vis;
    }
};

//BRUTE: TLE
class Solution {
  public:
    vector<int> shortestPath(vector<vector<int>>& adj, int src) {
        int n=adj.size();
        
        queue<pair<int,int>>q;
        vector<int>vis(n,INT_MAX);
        
        q.push({src,0});
        vis[src]=0;
        
        while(!q.empty())
        {
            int node=q.front().first;
            int dist=q.front().second;
            q.pop();
            
            for(auto edge: adj[node])
            {
                if(vis[edge]>dist+1)
                {
                    vis[edge]=dist+1;
                    q.push({edge,dist+1});
                }
            }
        }
        
        for(int i=0;i<n;i++)
        {
            if(vis[i]==INT_MAX)
                vis[i]=-1;
        }
        return vis;
    }
};