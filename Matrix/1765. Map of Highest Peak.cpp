class Solution {
    #define pii pair<int,int>
public:
    bool isValid(int& i,int& j,int& n,int& m)
    {
        return (i<n && j<m && i>=0 && j>=0);
    }
    vector<vector<int>> highestPeak(vector<vector<int>>& arr) {
        queue <pii>pq;//row,col,height
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m));
        vector<vector<int>>ans(n,vector<int>(m,0));
        //push all water lvls in queue
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]==1)
                {
                    pq.push(make_pair(i,j));
                    visited[i][j]=true;
                }
            }
        }
        //do multi-source BFS levelorder traversal
        int level=0;
        vector<int>dir={-1,0,1,0,-1}; //URDL directions
        while(!pq.empty())
        {
            int s=pq.size();
            for(int i=0;i<s;i++)
            {
                pii curr=pq.front();
                pq.pop();
                int x=curr.first;
                int y=curr.second;
                for(int d=0;d<4;d++)
                {
                    int newX=x+dir[d];
                    int newY=y+dir[d+1];
                    if(isValid(newX,newY,n,m) && !visited[newX][newY])
                    {
                        visited[newX][newY]=true;
                        ans[newX][newY]=level+1;
                        pq.push(make_pair(newX,newY));
                    }
                }
            }
            level++;
        }
        return ans;
    }
};