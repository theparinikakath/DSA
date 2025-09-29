class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();

        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq;

        vector<int>row={-1,0,1,0};
        vector<int>col={0,1,0,-1};

        pq.push({0,{0,0}});//dist,row,col of arr[0][0]
        vector<vector<int>>vis(n,vector<int>(m,1e9));
        vis[0][0]=0;

        while(!pq.empty())
        {
            auto lol=pq.top();
            int dist=lol.first;
            int oldRow=lol.second.first;
            int oldCol=lol.second.second;
            pq.pop();
            for(int i=0;i<4;i++)
            {
                int r=oldRow+row[i];
                int c=oldCol+col[i];
                if(r<n && r>=0 && c<m && c>=0 && abs(arr[r][c]-arr[oldRow][oldCol])<vis[r][c])
                {
                    int diff = max(dist, abs(arr[r][c] - arr[oldRow][oldCol]));
                    if(diff<vis[r][c])
                    {
                        vis[r][c]=diff;
                        pq.push({diff,{r,c}});
                    }
                }
            }
        }
        if(vis[n-1][m-1]==1e9)  return -1;
        return vis[n-1][m-1];
    }
};