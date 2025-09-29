In triangle DP, we build the solution from the bottom row 
because it depends on values below it.
//MOST OPTIMAL:
class Solution {
public:
    int minimumTotal(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<int>next(n);
        //as if(i==n-1)  return arr[i][j]; so here we do
        for(int j=0;j<n;j++)
            next[j]=arr[n-1][j];
        for(int i=n-2;i>=0;i--)
        {
            vector<int>curr(n);
            for(int j=i;j>=0;j--)
            {
                int one=next[j];
                int two=next[j+1];
                curr[j]=arr[i][j]+min(one,two);
            }
            next=curr;
        }
        return next[0];
    }
};

//OPTIMAL:
class Solution {
public:
    int minimumTotal(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        //as if(i==n-1)  return arr[i][j]; so here we do
        for(int j=0;j<n;j++)
            dp[n-1][j]=arr[n-1][j];
        for(int i=n-2;i>=0;i--)
        {
            for(int j=i;j>=0;j--)
            {
                int one=dp[i+1][j];
                int two=dp[i+1][j+1];
                dp[i][j]=arr[i][j]+min(one,two);
            }
        }
        return dp[0][0];
    }
};

//BETTER:
//PAY ATTENTION! No. of cols is also = n = no. of rows
class Solution {
public:
    int solve(vector<vector<int>>& arr,int i,int j,int n,vector<vector<int>>& dp)
    {
        if(i==n-1)  return arr[i][j];
        if(dp[i][j]!=-1)    return dp[i][j];
        int one=solve(arr,i+1,j,n,dp);
        int two=solve(arr,i+1,j+1,n,dp);
        return dp[i][j]=arr[i][j]+min(one,two);
    }
    int minimumTotal(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(arr,0,0,n,dp);
    }
};

//BRUTE:
class Solution {
public:
    int solve(vector<vector<int>>& arr,int i,int j,int n)
    {
        if(i>=n)    return 1e9;
        if(i==n-1)  return arr[i][j];
        int one=solve(arr,i+1,j,n);
        int two=solve(arr,i+1,j+1,n);
        return arr[i][j]+min(one,two);
    }
    int minimumTotal(vector<vector<int>>& arr) {
        int n=arr.size();
        return solve(arr,0,0,n);
    }
};