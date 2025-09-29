class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& arr, int dist) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto edge: arr)
        {
            int u=edge[0];
            int v=edge[1];
            int d=edge[2];
            if(d<=dist)
            {
                adj[u].push_back({v,d});
                adj[v].push_back({u,d}); //bidirectional
            }
        }

        vector<int>cities(n,0);//ways
        
        for(int i=0;i<n;i++)
        {
            vector<int>vis(n,1e9);
            priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
            pq.push({0,i});//dist,node
            vis[i]=0;

            while(!pq.empty())
            {
                auto lol=pq.top();
                int weight=lol.first;
                int node=lol.second;
                pq.pop();

                for(auto& edge:adj[node])
                {
                    int adjNode=edge.first;
                    int w = edge.second;
                    if(weight+w<vis[adjNode] && weight+w<=dist)
                    {
                        vis[adjNode]=weight+w;
                        pq.push({weight+w,adjNode});
                    }
                }
            }

            for(int j=0;j<n;j++)
            {
                if(i!=j && vis[j]<=dist)
                    cities[i]++;
            }
        }

        int index=-1,mini=1e9;
        for(int i=0;i<n;i++)
        {
            if(cities[i]<=mini)
            {
                mini=cities[i];
                index=i; 
            }
        }
        return index;
    }
};