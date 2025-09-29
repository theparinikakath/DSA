class Solution {
public:
    bool dfs(vector<vector<int>>& arr,int node,vector<int>& color,int initialColor)
    {
        if(color[node]==-1)
            color[node]=initialColor;
        for(int edge: arr[node])
        {
            if(color[edge]==-1)
            {
                if(dfs(arr,edge,color,!initialColor)==false)
                    return false;
            }
            else if(color[edge]==initialColor)
                return false;
                //if already colored before chk if they hv the same color
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<int>color(n,-1);
        //take 2 colors as 0 & 1
        for(int i=0;i<n;i++)
        {
            if(color[i]==-1){
                if(dfs(arr,i,color,0)==false)
                    return false;
            }
        }
        return true;
    }
};
/*
time = O(V+2E)
space= O(V)
*/