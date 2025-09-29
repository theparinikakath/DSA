//OPTIMAL


//BRUTE -- TLE (My)
class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cost = 0;
        int i = 0, j = 0;
        while (i < n && j < m) 
        {
            if (i == n - 1 && j == m - 1) 
                break;

            if (grid[i][j] == 1 && j + 1 < m) j++;
            else if (grid[i][j] == 2 && j - 1 >= 0) j--; 
            else if (grid[i][j] == 3 && i + 1 < n) i++;
            else if (grid[i][j] == 4 && i - 1 >= 0) i--;

            else {
                cost++;
                if (j + 1 < m) {
                    j++;
                } 
                else if (i + 1 < n) {
                    i++;
                }
            }
        }
        return cost;
    }
};
