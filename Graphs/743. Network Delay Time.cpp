class Solution {
public:
    int networkDelayTime(vector<vector<int>>& arr, int n, int k) 
    {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto edge:arr)
        {
            int u=edge[0];
            int v=edge[1];
            int dist=edge[2];
            adj[u].push_back({v,dist});
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>vis(n+1,1e9);
        vis[k]=0;
        pq.push({0,k}); //dist,node

        while(!pq.empty())
        {
            auto lol=pq.top();
            int dist=lol.first;
            int node=lol.second;
            pq.pop();

            for(auto edge: adj[node])
            {
                int adjNode=edge.first;
                int d=edge.second;
                if(dist+d < vis[adjNode])
                {
                    vis[adjNode]=dist+d;
                    pq.push({dist+d,adjNode});
                }
            }
        }

        int maxi=0;
        for(int i=1;i<=n;i++)
        {
            if(vis[i]==1e9) return -1;
            maxi=max(maxi,vis[i]);
        }
        return maxi;
    }
};