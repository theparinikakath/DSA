class Solution {
public:
    int BFS(int node,vector<vector<int>>& adj,vector<bool>& vis)
    {
        queue<pair<int,int>>q; //node,path length
        q.push({node,0});
        int maxi=0;
        while(!q.empty())
        {
            int n=q.front().first;
            int p=q.front().second;
            q.pop();
            for(auto edge:adj[n])
            {
                if(vis[edge]==false){
                    vis[edge]=true;
                    q.push({edge,p+1});
                    maxi=max(maxi,p+1);
                }
            }
        }
        return maxi;
    }
    int maximumInvitations(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++)
        {
            int u=i;
            int v=arr[i];
            adj[v].push_back(u);//push in rev order to find path length
        }

        //to calc each cycle length using bfs
        vector<int>vis(n,0);
        int longestCycle=0;
        int cycleLengthOf2=0;
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                unordered_map<int,int>mp;
                int curr=i;
                int currCount=0;
                //for detecting a cycle
                while(!vis[curr])
                {
                    vis[curr]=1;
                    mp[curr]=currCount; 

                    int next=arr[curr];
                    currCount++;
                    int cycleCount=0;
                    if(mp.find(next)!=mp.end())
                    {
                        //mp[next] already represents the index in the path when next was first visited
                        cycleCount=currCount-mp[next];
                        longestCycle=max(longestCycle,cycleCount);
                        if(cycleCount==2)
                        {
                            vector<bool>visited(n,false);
                            visited[curr]=true;
                            visited[next]=true;
                            cycleLengthOf2+= 2+ BFS(curr, adj,visited)+ BFS(next,adj,visited);
                        }
                        break;//if cycle is found no need to iterate for further nodes
                    }
                    curr=next;//to walk n find a possible cycle or just a path
                }   //i → fav[i] → fav[fav[i]]
            }
        }
        return max(cycleLengthOf2,longestCycle);
    }
};