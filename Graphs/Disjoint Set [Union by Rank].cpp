#include <bits/stdc++.h>
using namespace std;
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

int main()
{
    DisjointSet ds(7);
    ds.unionByRank(1,2); //adding edges
    ds.unionByRank(2,3);
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);
    //finding if 3 n 7 are in the same component of graph
    if(ds.findUltimateParent(3)==ds.findUltimateParent(7))
    {
        cout<<"same parent!"<<endl;
    }
    else    cout<<"not same"<<endl;
    
    //now connect both n chk again
    ds.unionByRank(3,7);
    if(ds.findUltimateParent(3)==ds.findUltimateParent(7))
    {
        cout<<"same parent!"<<endl;
    }
    else    cout<<"not same"<<endl;
    return 0;
}