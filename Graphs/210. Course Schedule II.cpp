class Solution {
public:
    bool dfs(int node,vector<int>& vis,vector<int>& pathVis,
        vector<vector<int>>& adj,vector<int>& ans)
    {
        vis[node]=1;
        pathVis[node]=1;
        
        for(int edge:adj[node])
        {
            if(vis[edge]==0){
                if(dfs(edge,vis,pathVis,adj,ans)==false)
                    return false;
            }
            else if(pathVis[edge]==1)
                return false; //cycle detected
        }
        pathVis[node]=0;    //backtrack
        ans.push_back(node);
        return true;
    }
    vector<int> findOrder(int num, vector<vector<int>>& arr) {
        int n=arr.size();

        vector<vector<int>>adj(num);
        for(int i=0;i<n;i++)
        {
            int u=arr[i][0];
            int v=arr[i][1];
            adj[v].push_back(u);
        }

        vector<int> ans;

        vector<int>vis(num,0);
        vector<int>pathVis(num,0);

        for(int i=0;i<num;i++)
        {
            if(vis[i]==0)
            {    
                if(dfs(i,vis,pathVis,adj,ans)==false)
                    return {};
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};