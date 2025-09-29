class Solution {
public:
    int swimInWater(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>>pq;
        vector<vector<int>> vis(n,vector<int>(n,0));

        vector<int> row={-1,0,1,0};
        vector<int> col={0,1,0,-1};

        pq.push({arr[0][0],{0,0}});
        vis[0][0]=1;
        int time=0;

        while(!pq.empty())
        {
            auto lol=pq.top();
            int cost=lol.first;
            int r=lol.second.first;
            int c=lol.second.second;
            pq.pop();
            time=max(cost,time);

            if(r==n-1 && c==n-1)    return time;

            for(int i=0;i<4;i++)
            {
                int newRow=row[i]+r;
                int newCol=col[i]+c;
                if(newRow>=0 && newRow<n && newCol>=0 && newCol<n && vis[newRow][newCol]==0)
                {
                    pq.push({arr[newRow][newCol],{newRow,newCol}});
                    vis[newRow][newCol]=1;
                }
            }
        }
        return -1;
    }
};