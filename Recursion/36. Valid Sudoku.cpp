class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        unordered_map<char,int>rowChk[9],colChk[9],boxChk[9];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                char c=arr[i][j];
                if(c=='.')  continue;
                rowChk[i][c]++;
                colChk[j][c]++;
                int boxNo=(i/3)*3+j/3;//which grid/box the c belong to
                boxChk[boxNo][c]++;
                if(rowChk[i][c]>1 || colChk[j][c]>1 || boxChk[boxNo][c]>1)
                    return false;
            }
        }
        return true;
    }
};