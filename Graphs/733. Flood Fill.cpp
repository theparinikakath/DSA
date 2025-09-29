class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& arr, 
                                int sr, int sc, int color) 
    {
        int n=arr.size();
        int m=arr[0].size();
        int initialColor=arr[sr][sc];
        if(initialColor==color) return arr;

        queue<pair<int,int>>q;//{row,col}
        q.push({sr,sc});
        arr[sr][sc]=color;

        vector<int>row={-1,0,1,0}; //all 4 directions covered
        vector<int>col={0,1,0,-1};  //starting frm up,right,bottom,left

        while(!q.empty())
        {
            int oldRow=q.front().first;
            int oldCol=q.front().second;
            q.pop();
            for(int i=0;i<4;i++)
            {
                int r=oldRow+row[i];
                int c=oldCol+col[i];
                if(r>=0 && r<n && c>=0 && c<m && arr[r][c] == initialColor)
                {
                    arr[r][c]=color;
                    q.push({r,c});
                }
            }
        }
        return arr;
    }
};