class Solution {
public:
    int orangesRotting(vector<vector<int>>& arr) {
        int count=0;
        int n=arr.size();
        int m=arr[0].size();
        queue<pair<pair<int,int>,int>>q;//{{row,col},time}
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]==2){
                    q.push({{i,j},0});
                    vis[i][j]=2;
                }
            }
        }
        vector<int>row={-1,0,1,0};
        vector<int>col={0,1,0,-1};
        //bfs
        while(!q.empty())
        {
            int r=q.front().first.first;//row
            int c=q.front().first.second;//col
            int time=q.front().second;
            q.pop();
            count=max(count,time);
            //change 4 neighbours
            for(int i=0;i<4;i++)
            {
                int newRow=r+row[i];
                int newCol=c+col[i];
                if(newRow<n && newRow>=0 && newCol<m && newCol>=0
                    && vis[newRow][newCol]!=2 && arr[newRow][newCol]==1)
                    {
                        q.push({{newRow,newCol},time+1});
                        vis[newRow][newCol]=2;
                    }
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]==1 && vis[i][j]!=2)
                    return -1;
            }
        }
        return count;
    }
};