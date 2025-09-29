class DisjointSet
{
    public:
    vector<int>size,parent;
    DisjointSet(int n)
    {
        size.resize(n+1,1);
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
    
    void unionBySize(int u,int v)
    {
        int up=findUltimateParent(u);
        int vp=findUltimateParent(v);
        if(up==vp)  return; //dont do anything if they have same parents
        if(size[up]<size[vp])
        {
            parent[up]=vp;
            size[vp]+=size[up];
        }
        else //if size[vp]<=size[up]
        {
            parent[vp]=up;
            size[up]+=size[vp];
        }
    }
};
class Solution {
public:
    int largestIsland(vector<vector<int>>& arr) {
        int n=arr.size();
        DisjointSet ds(n*n);
        //step 1: connect all 1s together
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j]==0)    continue;
                vector<int> row={-1,0,1,0};
                vector<int> col={0,-1,0,1};
                for(int r=0;r<4;r++)
                {
                    int r1=i+row[r];
                    int c1=j+col[r];
                    if(r1<n && c1<n && r1>=0 && c1>=0 && arr[r1][c1]==1){
                        int currCell=i*n+j;
                        int adjCell=r1*n+c1;
                        ds.unionBySize(currCell,adjCell);
                    }
                }
            }
        }
        //step 2: find largest grp of 1s
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j]==1)    continue;
                vector<int> row={-1,0,1,0};
                vector<int> col={0,-1,0,1};
                set<int> compo;
                for(int r=0;r<4;r++)
                {
                    int r1=i+row[r];
                    int c1=j+col[r];
                    if(r1<n && c1<n && r1>=0 && c1>=0 && arr[r1][c1]==1){
                        int adjCell=r1*n+c1;
                        compo.insert(ds.findUltimateParent(adjCell));
                    }
                }
                int totalSize=0;
                for(auto ch: compo)
                {
                    totalSize+=ds.size[ch];
                }
                maxi=max(maxi,totalSize+1);
            }
        }
        for(int i=0;i<n*n;i++)
        {
            maxi=max(maxi,ds.size[ds.findUltimateParent(i)]);
        } //reason below
        return maxi;
    }
};
/*
But… what if there are no 0s in the grid?
Example:
grid = [[1,1],
        [1,1]]
Step 2 won’t update maxi at all, because we always continue when arr[i][j]==1.
But the answer should be 4, since the whole grid is already one island.
*/