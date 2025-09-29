class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& arr) {
        int n=arr.size();

        vector<int> ans;
        map<int,vector<int>>mp;
        for(int i=0;i<n;i++)
        {
            int m=arr[i].size();
            for(int j=0;j<m;j++)
            {
                mp[i+j].push_back(arr[i][j]);
            }
        }

        for(auto& ch:mp)
        {
            vector<int> temp=ch.second;
            ans.insert(ans.end(),temp.rbegin(),temp.rend());
        }
        return ans;
    }
};