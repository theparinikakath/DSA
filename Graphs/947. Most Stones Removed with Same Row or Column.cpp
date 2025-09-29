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
    int removeStones(vector<vector<int>>& arr) 
    {
        int stones=arr.size();
        int n=0,m=0;
        for(auto edge: arr)
        {
            n=max(n,edge[0]);
            m=max(m,edge[1]);
        }
        DisjointSet ds(n+m+1); //+1 only for safety
        unordered_map<int,int>parents;
        for(auto edge:arr)
        {
            int row=edge[0];
            int col=edge[1]+n+1;
            ds.unionByRank(row,col);
            parents[row]=1;
            parents[col]=1;
        }

        int c=0;//count of connected compo
        for(auto i:parents)
        {
            if(ds.findUltimateParent(i.first)==i.first)//found a parent
                c++;
        }

        return stones-c;
    }
};