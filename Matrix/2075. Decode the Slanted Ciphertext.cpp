class Solution {
public:
    string decodeCiphertext(string str, int r) {
        int n=str.size();
        //for no of cols
        int m=n/r;

        //construct the matrix
        vector<vector<char>>arr(r,vector<char>(m,' '));
        int index=0;
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(index<n)
                    arr[i][j]=str[index];
                index++;
            }
        }

        //read the original text
        string ans;
        for(int j=0;j<m;j++)
        {
            int row=0,c=j;
            while(row<r && c<m)
            {
                ans+=arr[row][c];
                row++; c++;
            }
        }

        //remove trailing spaces
        while(!ans.empty() && ans.back()==' ')
            ans.pop_back();

        return ans;
    }
};