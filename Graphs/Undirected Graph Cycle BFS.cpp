class Solution {
  public:
    bool bfs(int src,vector<int>&visited,vector<vector<int>>& edges)
    {
        visited[src]=1;
        queue<pair<int,int>>q;
        q.push({src,-1});
        while(!q.empty())
        {
            int node=q.front().first;
            int parent=q.front().second;
            q.pop();
            for(auto adjacent:edges[node])
            {
                if(!visited[adjacent])
                {
                    visited[adjacent]=1;
                    q.push({adjacent,node});
                }
                else if(visited[adjacent]==1 && adjacent!=parent)
                    return true;
            }
        }
        return false;
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        vector<int>visited(V,0);
        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                if(bfs(i,visited,edges)==true)
                    return true;
            }
        }
        return false;
    }
};