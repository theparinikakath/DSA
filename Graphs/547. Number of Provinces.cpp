//USING DFS
class Solution {
public:
    void DFS(int node,vector<vector<int>>&adj,vector<bool>&visited)
    {
        int n=adj.size();
        visited[node]=true;
        for(auto& u:adj[node])
        {
            if(!visited[u])
                DFS(u,adj,visited);
        }
    }
    int findCircleNum(vector<vector<int>>& arr) {
        int n=arr.size();
        //make an adj list to store edges
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j]==1 && i!=j)
                    adj[i].push_back(j);
            }
        }
        vector<bool>visited(n,false);
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                count++;
                DFS(i,adj,visited);
            }
        }
        return count;
    }
};