//MOST OPTIMAL:


//OPTIMAL:
class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,1e9));
        for(int j=0;j<n;j++)
            dp[0][j]=arr[0][j];
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                int up=1e9,left=1e9,right=1e9;
                if(i>0) up=arr[i][j]+dp[i-1][j];
                if(i>0 && j>0) left=arr[i][j]+dp[i-1][j-1];
                if(i>0 && j<n-1) right=arr[i][j]+dp[i-1][j+1];
                dp[i][j]=min({up,left,right});
            }
        }
        return *min_element(dp[n-1].begin(),dp[n-1].end());
    }
};