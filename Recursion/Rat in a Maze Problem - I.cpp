class Solution {
  public:
    void solve(int r,int c,vector<vector<int>>& arr,
        vector<vector<bool>>& visited,vector<string>& res,string& ans)
    {
        int n=arr.size();
        
        if(r<0 || r>=n || c<0 || c>=n || visited[r][c] || arr[r][c]==0)   
            return;
        
        if(r==n-1 && c==n-1)
        {
            res.push_back(ans);
            return;
        }
        
        visited[r][c]=true;
        
        vector<int>row={-1,0,1,0};
        vector<int>col={0,1,0,-1};
        string directions="URDL";
        
        for(int i=0;i<4;i++)
        {
            int currRow=row[i]+r;
            int currCol=col[i]+c;
            if(currRow<n && currRow>=0 && currCol<n && currCol>=0 && 
                !visited[currRow][currCol])
            {
                ans.push_back(directions[i]);
                solve(currRow,currCol,arr,visited,res,ans);
                ans.pop_back(); 
            }
        }
        visited[r][c]=false;
    }
    vector<string> ratInMaze(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        
        if(arr[0][0]==0 || arr[n-1][n-1]==0)    return {};
        
        vector<vector<bool>> visited(n,vector<bool>(n,false));
        vector<string> res;
        string ans="";
        
        solve(0,0,arr,visited,res,ans);
        
        sort(res.begin(),res.end());
        return res;
    }
};