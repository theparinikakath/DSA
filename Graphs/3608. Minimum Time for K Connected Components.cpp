class Solution {
public:
    class DisjointSet 
    {
        vector<int> rank, parent;
    public:
        DisjointSet(int n) {
            rank.resize(n + 1, 0);
            parent.resize(n + 1);
            for (int i = 0; i < n + 1; i++)
                parent[i] = i;
        }
        int findUltimateParent(int node) {
            if (node == parent[node])
                return node;
            return parent[node] = findUltimateParent(parent[node]);
        }
        bool unionByRank(int u, int v) {
            int up = findUltimateParent(u);
            int vp = findUltimateParent(v);
            if (up == vp)
                return false; // dont do anything if they have same parents
            if (rank[up] < rank[vp]) {
                parent[up] = vp;
            } else if (rank[vp] < rank[up]) {
                parent[vp] = up;
            } else // if both r of equal ranks
            {
                parent[vp] = up; // do anyone
                rank[up]++;
            }
            return true;
        }
    };
    static bool comparator(vector<int>&a, vector<int>&b)
    {
        return a[2]<b[2];
    }
    int minTime(int n, vector<vector<int>>& arr, int k) 
    {
        sort(arr.begin(),arr.end(),comparator); //sort by inc time
        
        int start=0,end=1e9;
        for(auto edge:arr)
        {
            end=max(end,edge[2]);
        }
        int ans=0;
        while(start<=end)
        {
            int mid= start+(end-start)/2;
            DisjointSet ds(n);
            int compo=n; //components
            for(auto& edge:arr) //put & otherwise gives tle
            {
                int u=edge[0];
                int v=edge[1];
                int t=edge[2];
                if(t>mid) // keep only edges that are NOT removed till t
                {
                    if(ds.unionByRank(u,v))
                        compo--;
                }
            }
            if(compo>=k)
            {
                ans=mid;
                end=mid-1; //find smaller
            }
            else    start=mid+1;
        }
        return ans;
    }
};