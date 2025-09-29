//OPTIMAL:
class Solution {
  public:
    int matrixMultiplication(vector<int> &arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i=0;i<n;i++)
        {
            dp[i][i]=0;
        }
        for(int i=n-1;i>=1;i--)
        {
            for(int j=i+1;j<n;j++)//as j always stays to the right of i
            {
                int mini=INT_MAX;
                for(int k=i;k<=j-1;k++)
                {
                    int steps=arr[i-1]*arr[k]*arr[j]+dp[i][k]+ dp[k+1][j];
                    mini=min(mini,steps);
                }
                dp[i][j] = mini;
            }
        }
        return dp[1][n-1];
    }
};

//BETTER:
class Solution {
  public:
    int solve(int i,int j,vector<int>&arr,vector<vector<int>>&dp)
    {
        if(i==j)    return 0;//for a single matrix no multi. operations req
        if(dp[i][j]!=-1)    return dp[i][j];
        int mini=INT_MAX;
        for(int k=i;k<=j-1;k++)
        {
            int steps=arr[i-1]*arr[k]*arr[j]+solve(i,k,arr,dp)+solve(k+1,j,arr,dp);
            mini=min(mini,steps);
        }
        return dp[i][j]= mini;
    }
    int matrixMultiplication(vector<int> &arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(1,n-1,arr,dp);
    }
};

//BRUTE: TLE
class Solution {
  public:
    int solve(int i,int j,vector<int>&arr)
    {
        if(i==j)    return 0;//for a single matrix no multi. operations req
        int mini=INT_MAX;
        for(int k=i;k<=j-1;k++)
        {
            int steps=arr[i-1]*arr[k]*arr[j]+solve(i,k,arr)+solve(k+1,j,arr);
            mini=min(mini,steps);
        }
        return mini;
    }
    int matrixMultiplication(vector<int> &arr) {
        int n=arr.size();
        return solve(1,n-1,arr);
    }
};