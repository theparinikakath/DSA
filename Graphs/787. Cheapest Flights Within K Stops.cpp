class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& arr, int src, int dest, int k) 
    {
        vector<vector<pair<int,int>>>adj(n);
        for(auto edge:arr)
        {
            int u=edge[0];
            int v=edge[1];
            int dist=edge[2];
            adj[u].push_back({v,dist});
        }
        k++; //adding dest as another final stop

        queue<pair<int,pair<int,int>>>q;//stops,node,dist
        q.push({0,{src,0}});
        vector<int>vis(n,1e9);
        vis[src]=0;

        while(!q.empty())
        {
            int stops=q.front().first;
            int node=q.front().second.first;
            int dist=q.front().second.second;
            q.pop();

            if(stops==k)    continue;

            for(auto& edge:adj[node])
            {
                int adjNode=edge.first;
                int d=edge.second; //distance
                if(vis[adjNode]>dist+d && stops <=k)
                {
                    vis[adjNode]=dist+d;
                    q.push({stops+1,{adjNode,dist+d}});
                }
            }
        }
        if(vis[dest]==1e9)  return -1;
        return vis[dest];
    }
};
/* we dont need pq as we r measuring the queue ele by no of stops which inc by 
    +1 each time 
*/