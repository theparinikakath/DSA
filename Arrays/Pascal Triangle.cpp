class Solution {
public:
    vector<int> nCr(int row)
    {
        long long ans=1;
        vector<int>ansRow;
        ansRow.push_back(1);
        for(int col=1;col<row;col++)
        {
            ans=ans*(row-col);
            ans=ans/col;
            ansRow.push_back(ans);
        }
        return ansRow;//whole row
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=1;i<=numRows;i++)
        {
            ans.push_back(nCr(i));
        }
        return ans;
    }
};