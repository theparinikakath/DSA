class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& arr,vector<vector<int>>& vis)
    {
        int n=arr.size();
        int m=arr[0].size();
        
        if(i<0 || i>n || j<0 || j>m)  return;
        if(arr[i][j]==0 || vis[i][j]!=-1)   return;

        vis[i][j]=0; //mark as visited

        vector<int>row={-1,0,1,0};
        vector<int>col={0,1,0,-1};
        for(int k=0;k<4;k++)
        {
            int r=i+row[k];
            int c=j+col[k];
            if(r>=0 && r<n && c>=0 && c<m && arr[r][c]==1 && vis[r][c]==-1)
                dfs(r,c,arr,vis);
        } 
    }
    int numEnclaves(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>>vis(n,vector<int>(m,-1));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)//track only the boundary cells
            {
                if(arr[i][j]==1 && (i==n-1||i==0||j==0||j==m-1) && vis[i][j]==-1)
                    dfs(i,j,arr,vis);
            }
        }
        int c=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]==1 && vis[i][j]==-1)
                    c++;
            }
        }
        return c;
    }
};