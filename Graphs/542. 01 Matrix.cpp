class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& arr) {
        int n = arr.size();
        int m = arr[0].size();
        vector<vector<int>> vis(n, vector<int>(m, -1));
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++) 
            {
                if (arr[i][j] == 0) 
                {
                    vis[i][j] = 0;
                    q.push({i, j});
                }
            }
        }

        vector<int> row = {-1, 0, 1, 0};
        vector<int> col = {0, 1, 0, -1};

        while (!q.empty()) 
        {
            int oldRow = q.front().first;
            int oldCol = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) 
            {
                int r = oldRow + row[i];
                int c = oldCol + col[i];
                if (r < n && r >= 0 && c < m && c >= 0 && vis[r][c]==-1)
                {
                    vis[r][c]=vis[oldRow][oldCol]+1;
                    q.push({r,c});
                }
            }
        }
        return vis;
    }
};