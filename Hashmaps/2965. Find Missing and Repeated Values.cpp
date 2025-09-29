//OPTIMAL -- USING VECTOR 

//BETTER -- HASHMAPS
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        unordered_map<int,int>mp;
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++) //no of rows=no of cols
            {
                mp[grid[i][j]]++;//storing all freqs
                if(mp[grid[i][j]]==2)
                    ans.push_back(grid[i][j]);
            }
        }
        for(int i=1;i<=n*n;i++)
        {
            if(mp[i]==0)
                ans.push_back(i);
        }
        return ans;
    }
};