//TIME: O(V*E)
//SPACE: O(V)
class Solution {
  public:
    /*  Function to implement Bellman Ford
     *   edges: vector of vectors which represents the graph
     *   src: source vertex
     *   V: number of vertices
     */
    vector<int> bellmanFord(int v, vector<vector<int>>& edges, int src) {
        // Code here
        vector<int>dist(v,1e8);//10 to power 8
        dist[src]=0;
        int n=edges.size();
        for(int i=0;i<v-1;i++) //relaxation for v-1 times for all edges
        {
            for(auto it: edges)
            {
                int u=it[0];
                int v=it[1];
                int wt=it[2];
                if(dist[u]!=1e8 && dist[u]+wt<dist[v])
                    dist[v]=dist[u]+wt;
            }
        }
        //to chk for a negative cycle do a last vth iteration
        for(auto it:edges)
        {
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            if(dist[u]!=1e8 && dist[u]+wt<dist[v])
                return {-1};
        }
        
        //otherwise fine return normally
        return dist;
    }
};