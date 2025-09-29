//BFS
//Time: O(n) extra than dfs
//Space: O(n) same as dfs
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& arr) {
        int n=arr.size();

        //bfs
        vector<int>indegree(n,0);
        queue<int>q;
        vector<vector<int>>adjRev(n);
        for(int i=0;i<n;i++)
        { //convert outdegree to indegree n vice versa
            for(auto it:arr[i])
            {
                adjRev[it].push_back(i);
                indegree[i]++;
            }
        }
        vector<int>ans;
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
            for(auto edge: adjRev[node])
            {
                indegree[edge]--;
                if(indegree[edge]==0)
                    q.push(edge);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};

//DFS
class Solution {
public:
    bool dfs(int node, vector<int>& vis, vector<int>& pathVis,
        vector<int>&chk, vector<vector<int>>& adj)
    {
        vis[node]=1;
        pathVis[node]=1;
        chk[node]=0;

        for(auto& edge:adj[node])
        {
            if(vis[edge]==0)
            {
                if(dfs(edge,vis,pathVis,chk,adj)==true)
                {
                    chk[node]=0;
                    return true;
                }
            }
            else if(pathVis[edge])
            {
                chk[node]=0;
                return true;//true means it has a cycle!
            }
        }
        pathVis[node]=0;
        chk[node]=1;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++)
        {
            for(int edge:arr[i])
            {
                adj[i].push_back(edge);
            }
        }

        vector<int>vis(n,0);
        vector<int>pathVis(n,0);
        vector<int>chk(n,0);
        for(int i=0;i<n;i++)
        {
            if(vis[i]==0)
            {
                dfs(i,vis,pathVis,chk,adj);
                // doesnt give err Because in C++, ignoring a return value is perfectly legal.
            }
        }
        
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(chk[i]==1)
                ans.push_back(i);
        }
        return ans;
    }
};