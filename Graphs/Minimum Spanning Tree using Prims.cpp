class Solution {
  public:
    int spanningTree(int n, vector<vector<int>> adj[]) {
        vector<int>vis(n,0);
        priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,
            greater<pair<pair<int,int>,int>>>pq;
        
        vector<pair<int,int>>mst;
        
        vis[0]=0;
        pq.push(make_pair(make_pair(0, 0), -1));// {{weight, node}, parent}
        int sum=0;
        
        while(!pq.empty())
        {
            auto lol=pq.top();
            int dist=lol.first.first;
            int node=lol.first.second;
            int parent=lol.second;
            pq.pop();
            
            if(vis[node])  continue;
            
            vis[node]=1;
            sum+=dist;
            
            if(parent!=-1)  mst.push_back({parent,node});
            
            for(auto& edge:adj[node])
            {
                int adjNode=edge[0];
                int weight=edge[1];
                if(vis[adjNode]==0)
                {
                    pq.push(make_pair(make_pair(weight,adjNode),node));
                }
            }
        }
        return sum;
    }
};