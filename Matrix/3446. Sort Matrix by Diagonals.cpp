class Solution {
public:
    void solve(vector<vector<int>>& arr, int i, int j, int n, int m, bool flag) 
    {
        int r = i, c = j;
        vector<int> temp;
        while (r < n && c < m) {
            temp.push_back(arr[r][c]);
            r++;
            c++;
        }
        if(flag==true)
            sort(temp.begin(), temp.end());
        else
            sort(temp.rbegin(), temp.rend());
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
    vector<vector<int>> sortMatrix(vector<vector<int>>& arr) 
    {
        int n = arr.size();

        for (int i = n - 1; i >=0; i--) {
            solve(arr,i,0,n,n,false);
        }

        for(int j=1;j<n;j++){
            solve(arr,0,j,n,n,true);
        }

        return arr;
    }
};