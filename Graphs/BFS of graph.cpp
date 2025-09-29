//TIME = O(N)+O(2E)
//SPACE = O(3N) - queue,ans vector,visited array

class Solution {
  public:
    // Function to return Breadth First Traversal of given graph.
    vector<int> bfsOfGraph(vector<vector<int>> &adj) {
        // Code here
        int n=adj.size();
        int vis[n]={0};
        vis[0]=1; //mark 1st node as visited(=1)
        queue<int>q;
        q.push(0);//0th node
        vector<int>ans;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            ans.push_back(node);
            
            for(auto i:adj[node])
            {
                if(!vis[i])
                {
                    vis[i]=1;
                    q.push(i);
                }
            }
        }
        return ans;
    }
};