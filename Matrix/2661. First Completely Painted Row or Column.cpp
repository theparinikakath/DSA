class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<pair<int,int>>mp(n*m+1); 
        // Custom hash required for pair keys
        for (int i = 0; i < n; i++) 
        {
            for (int j = 0; j < m; j++) 
                mp[mat[i][j]] = make_pair(i,j);
        }

        vector<int> rowCount(n, 0);
        vector<int> colCount(m, 0);
        for (int i = 0; i < arr.size(); i++) 
        {
            int x = mp[arr[i]].first;
            int y = mp[arr[i]].second;
            rowCount[x]++;
            colCount[y]++;
            if (rowCount[x] == m || colCount[y] == n) //vimp
                return i;
        }
        return -1;
    }
};