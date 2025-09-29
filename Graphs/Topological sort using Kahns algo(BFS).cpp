//TIME: O(V+E)
//SPACE: O(V)
class Solution {
  public:
    // Function to return list containing vertices in Topological order.
    vector<int> topologicalSort(vector<vector<int>>& adj) {
        // Your code here
        int n=adj.size();
        vector<int>ans;
        queue<int>q;
        vector<int> indegree(n,0);
        for(int i=0;i<n;i++)//considering adj is a matrix
        {   //noted all indegrees of all vertices
            for(auto it:adj[i])
                indegree[it]++;
        }
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)
                q.push(i);
        }
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            ans.push_back(node);
            //travel for all its adjacent nodes
            for(auto it:adj[node])
            {
                //now node is stored in ans so remove it from indegree
                indegree[it]--;
                if(indegree[it]==0)
                    q.push(it);
            }
        }
        return ans;
    }
};