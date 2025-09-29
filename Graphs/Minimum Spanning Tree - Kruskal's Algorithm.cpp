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
    int kruskalsMST(int n, vector<vector<int>> &arr) 
    {
        vector<pair<int, pair<int, int>>> disjoint;
        //TIME = O(N+E)
        for (auto edge: arr) 
        {
            int u=edge[0];
            int v=edge[1];
            int w=edge[2];
            disjoint.push_back({w, {u, v}});
        }
        //TIME = O(N LOG N)
        sort(disjoint.begin(),disjoint.end());
        int mstWt=0;
        
        DisjointSet ds(n);//pass the size of the arr
        
        //TIME = N * 4 * alpha
        for(auto edge:disjoint)
        {
            int wt=edge.first;
            int u=edge.second.first;
            int v=edge.second.second;
            if(ds.findUltimateParent(u)!=ds.findUltimateParent(v))
            {
                mstWt+=wt;
                ds.unionByRank(u,v);//make them in a single component
            }
        }
        return mstWt;
    }
};