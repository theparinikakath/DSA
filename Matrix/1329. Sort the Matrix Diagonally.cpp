class Solution {
public:
    void solve(vector<vector<int>>& arr, int i, int j, int n, int m) 
    {
        int r = i, c = j;
        vector<int> temp;
        while (r < n && c < m) {
            temp.push_back(arr[r][c]);
            r++;
            c++;
        }
        sort(temp.begin(), temp.end());
        r = i;
        c = j;
        int a = 0;
        while (a < temp.size() && r < n && c < m) {
            arr[r][c] = temp[a];
            r++;
            c++;
            a++;
        }
    }
    vector<vector<int>> diagonalSort(vector<vector<int>>& arr) {
        int n = arr.size();
        int m = arr[0].size();

        for (int i = n - 1; i >= 0; i--) 
            solve(arr,i,0,n,m);

        for(int j=0;j<m;j++)
            solve(arr,0,j,n,m);
            
        return arr;
    }
};