class Solution {
  public:
    void dfs(int node, vector<vector<int>> &adj, vector<int>& vis,stack<int>& st)
    {
        vis[node]=1;
        
        for(auto& edge: adj[node])
        {
            if(vis[edge]==0)
                dfs(edge,adj,vis,st);
        }
        st.push(node); //in order of finish time!!!
    }
    void dfsReverse(int node, vector<vector<int>> &reverse, vector<int>& vis)
    {
        vis[node]=1;
        for(auto& edge:reverse[node])
        {
            if(vis[edge]==0)
                dfsReverse(edge,reverse,vis);
        }
    }
    int kosaraju(vector<vector<int>> &adj) 
    {
        int n=adj.size();
        //1. store in order of finishing time
        stack<int> st;
        vector<int> vis(n,0);
        for(int i=0;i<n;i++)
        {
            if(vis[i]==0)
                dfs(i,adj,vis,st);
        }
        //2. reverse the graph
        vector<vector<int>> reverse(n);
        for(int i=0;i<n;i++)
        {
            vis[i]=0; //cos we reuse the same arr in dfs (step 3)
            for(auto& edge: adj[i])
            {
                reverse[edge].push_back(i);
            }
        }
        
        //3. perform dfs and take out the elements from the stack in that order
        int scc=0;
        while(!st.empty())
        {
            int node=st.top();
            st.pop();
            if(vis[node]==0)
            {
                dfsReverse(node,reverse,vis);
                scc++;
            }
        }
        return scc;
    }
};