class Solution {
  public:
    bool dfs(int node,int parent,vector<int>&visited,vector<vector<int>>& edges)
    {
        visited[node]=1;
        for(auto it:edges[node])
        {
            if(!visited[it])//if visited[node]==0
            {
                if(dfs(node,parent,visited,edges)==true)
                    return true;
            }
            else if(visited[it]==1 && it!=parent)
                return true;
        }
        return false;
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>visited(V,0);
        //return dfs(1,-1,visited,edges); -- cud have done for a single components graph
        //but for multiple components:
        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                if(dfs(i,-1,visited,edges)==true)
                    return true;
            }
        }
        return false;
    }
};