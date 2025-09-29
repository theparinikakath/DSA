class Solution {
public:
    int countPaths(int n, vector<vector<int>>& arr) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto edge: arr)
        {
            int u=edge[0];
            int v=edge[1];
            int time=edge[2];
            adj[u].push_back({v,time});
            adj[v].push_back({u,time}); //bidirectional
        }

        const int mod = 1e9 +7;

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;
        vector<int> ways(n, 0); // number of ways to reach each node
        vector<long long> vis(n, 1e18);

        vis[0]=0; ways[0]=1;
        pq.push({0,0});

        while(!pq.empty())
        {
            auto lol=pq.top();
            int time=lol.first;
            int node=lol.second;
            pq.pop(); 
            
            if(time>vis[node])  continue;

            for(auto& edge: adj[node])
            {
                int v=edge.first;
                int t=edge.second;
                if(vis[node]+t<vis[v])
                {
                    vis[v]=vis[node]+t;
                    pq.push({vis[v],v}); //time is the deciding factor for pq
                    ways[v]=ways[node];
                }
                else if(vis[node] + t== vis[v])
                    ways[v]=(ways[v]+ways[node])%mod;
            }
        }
        return ways[n-1]%mod;
    }
};