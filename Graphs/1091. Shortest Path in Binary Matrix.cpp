class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& arr) {
        int n=arr.size();
        pair<int, int> src = {0, 0};
        pair<int, int> dest = {n-1, n-1};

        if (arr[0][0] == 1 || arr[n-1][n-1] == 1)           return -1;
        if (n == 1 && arr[0][0] == 0)                        return 1;
            
        vector<vector<int>>vis(n,vector<int>(n,1e9));
        
        vector<int>row={-1,-1,0,1,1,1,0,-1};
        vector<int>col={0,1,1,1,0,-1,-1,-1};//8 directions starting from north->NE..
        
        queue<pair<int,pair<int,int>>>q;
        vis[0][0]=1;
        q.push({1,{0,0}});
        
        while(!q.empty())
        {
            int dist=q.front().first;
            int oldRow=q.front().second.first;
            int oldCol=q.front().second.second;
            q.pop();
            
            for(int i=0;i<8;i++)
            {
                int r=oldRow+row[i];
                int c=oldCol+col[i];
                if(r>=0 && r<n && c>=0 && c<n && arr[r][c]==0 && dist+1<vis[r][c])
                {
                    vis[r][c]=dist+1;
                    if(r==dest.first && c==dest.second)
                        return dist+1;
                    q.push({dist+1,{r,c}});
                }
            }
        }
        return -1;
    }
};