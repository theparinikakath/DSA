class DisjointSet
{
    vector<int>rank,parent;
    public:
    DisjointSet(int n)
    {
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<n+1;i++)
            parent[i]=i;
    }
    int findUltimateParent(int node)
    {
        if(node==parent[node])
            return node;
        return parent[node]=findUltimateParent(parent[node]);
    }
    void unionByRank(int u,int v)
    {
        int up=findUltimateParent(u);
        int vp=findUltimateParent(v);
        if(up==vp)  return; //dont do anything if they have same parents
        if(rank[up]<rank[vp])
        {
            parent[up]=vp;
        }
        else if(rank[vp]<rank[up])
        {
            parent[vp]=up;
        }
        else //if both r of equal ranks
        {
            parent[vp]=up; //do anyone
            rank[up]++;
        }
    }
};
class Solution {
  public:
    vector<int> numOfIslands(int n, int m, vector<vector<int>> &arr) {
        int s=arr.size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        vector<int>row={-1,0,1,0};
        vector<int>col={0,1,0,-1};
        
        DisjointSet ds(n*m);
        int count=0;
        vector<int> ans;
        
        for(auto cell:arr)
        {
            int i=cell[0];
            int j=cell[1];
            
            if(vis[i][j]==1)
            {
                ans.push_back(count);
                continue;
            }
            
            int node=i*m + j;
            vis[i][j]=1;//mark as land
            count++;
            for(int k=0;k<4;k++)
            {
                int r=i+row[k];
                int c=j+col[k];
                if(r<n && r>=0 && c<m && c>=0 && vis[r][c]==1)
                {
                    int currNode=r*m+c;
                    if(ds.findUltimateParent(node)!=ds.findUltimateParent(currNode))
                    {
                        ds.unionByRank(node,currNode);
                        count--;
                    }
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};
