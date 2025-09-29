class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& vis,vector<vector<char>>& arr)
    {
        int n=arr.size();
        int m=arr[0].size();
        if(i<0 || i>=n || j<0 || j>=m)  return;
        if(!vis[i][j] && arr[i][j]=='O'){
            vis[i][j]=1;
            dfs(i+1,j,vis,arr);
            dfs(i,j+1,vis,arr);
            dfs(i-1,j,vis,arr);
            dfs(i,j-1,vis,arr);
        }
    }
    void solve(vector<vector<char>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 || i==n-1 || j==0 || j==m-1)
                {
                    if(arr[i][j]=='O' && !vis[i][j])
                        dfs(i,j,vis,arr);
                }
            }
        }
        
        //mark the rest as X 
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(vis[i][j]==0)
                    arr[i][j]='X';
            }
        }
    }
};