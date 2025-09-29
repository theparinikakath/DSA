//TABULATION : SPACE OPTIMISED
class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<int>prev(m,0);
        prev[0]=1;//no of ways to be at 0,0 is 1
        for(int i=0;i<n;i++)
        {
            vector<int>curr(m,0);
            for(int j=0;j<m;j++)
            {
                if(i==0 && j==0)    curr[j]=1;
                else{
                    int right=0,down=0;
                    if(i>0) down=prev[j];
                    if(j>0) right=curr[j-1];
                    curr[j]=right+down;
                }
            }
            prev=curr;
        }
        return prev[m-1];
    }
};

//TABULATION:
class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<vector<int>>dp(n,vector<int>(m,0));
        dp[0][0]=1;//no of ways to be at 0,0 is 1
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 && j==0)    continue;
                int right=0,down=0;
                if(i>0) right=dp[i-1][j];
                if(j>0) down=dp[i][j-1];
                dp[i][j]=right+down;
            }
        }
        return dp[n-1][m-1];
    }
};

//MEMOIZATION:
class Solution {
public:
    int solve(int n,int m,int i,int j,vector<vector<int>>&dp)
    {
        if(i==n-1 && j==m-1)    return 1;//cos when robot reaches the end then only the path is counted as valid
        if(i>=n || j>=m)    return 0;
        if(dp[i][j]!=-1)    return dp[i][j];
        int right=solve(n,m,i,j+1,dp);
        int down=solve(n,m,i+1,j,dp);
        return dp[i][j]=right+down;
    }
    int uniquePaths(int n, int m) {
        vector<vector<int>>dp(n,vector<int>(m,-1));
        //dp[0][0]=1;
        return solve(n,m,0,0,dp);
    }
};

//RECURSION: TLE
class Solution {
public:
    int solve(int n,int m,int i,int j)
    {
        if(i==n-1 && j==m-1)    return 1;//cos when robot reaches the end then only the path is counted as valid
        if(i>=n || j>=m)    return 0;
        int right=solve(n,m,i,j+1);
        int down=solve(n,m,i+1,j);
        return right+down;
    }
    int uniquePaths(int n, int m) {
        return solve(n,m,0,0);
    }
};