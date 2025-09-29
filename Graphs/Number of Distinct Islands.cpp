class Solution {
  public:
    void bfs(int i,int j,vector<vector<int>>& vis,vector<vector<int>>& arr,
                set<pair<int,int>>&st)
    {
        int n=arr.size();
        int m=arr[0].size();
        if(i<0||i>=n||j<0||j>=m||arr[i][j]==0||vis[i][j]==1)    return;
        
        vis[i][j]=1;

        vector<int>row={-1,0,1,0}; 
        vector<int>col={0,1,0,-1};

        queue<pair<int,int>>q;
        q.push({i,j});
        pair<int,int>base={i,j};
        
        while(!q.empty())
        {
            int oldRow=q.front().first;
            int oldCol=q.front().second;
            st.insert({oldRow-base.first,oldCol-base.second});
            q.pop();
            for(int k=0;k<4;k++)
            {
                int r=oldRow+row[k];
                int c=oldCol+col[k];
                if(r>=0 && r<n && c>=0 && c<m && arr[r][c]==1 && vis[r][c]==0)
                {
                    q.push({r,c});
                    vis[r][c]=1;
                }
            }
        }
    }
    int countDistinctIslands(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        
        vector<vector<int>>vis(n,vector<int>(m,0));
        set<set<pair<int,int>>>distinct;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]==1 && vis[i][j]==0)//not vis
                {
                    set<pair<int,int>>st;//for storing the distinct row n col
                    bfs(i,j,vis,arr,st);
                    distinct.insert(st);
                }
            }
        }
        return distinct.size();
    }
};