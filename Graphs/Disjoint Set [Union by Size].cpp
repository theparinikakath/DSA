#include <bits/stdc++.h>
using namespace std;
class DisjointSet
{
    vector<int>size,parent;
    public:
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
    
    void UnionBySize(int u,int v)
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

int main()
{
    DisjointSet ds(7);
    ds.UnionBySize(1,2); //adding edges
    ds.UnionBySize(2,3);
    ds.UnionBySize(4,5);
    ds.UnionBySize(6,7);
    ds.UnionBySize(5,6);
    //finding if 3 n 7 are in the same component of graph
    if(ds.findUltimateParent(3)==ds.findUltimateParent(7))
    {
        cout<<"same parent!"<<endl;
    }
    else    cout<<"not same"<<endl;
    
    //now connect both n chk again
    ds.UnionBySize(3,7);
    if(ds.findUltimateParent(3)==ds.findUltimateParent(7))
    {
        cout<<"same parent!"<<endl;
    }
    else    cout<<"not same"<<endl;
    return 0;
}



