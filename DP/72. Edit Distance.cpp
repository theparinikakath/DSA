//MOST OPTIMAL:
class Solution {
public:
    int minDistance(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);
        for(int j=0;j<=m;j++)
            prev[j]=j; // 2nd base case
        for(int i=1;i<=n;i++)
        {
            curr[0]=i;//for 0th col of every row --- 1st base case
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])
                    curr[j]= prev[j-1];//ntg to do move ahead
                else{
                    int insert=1+curr[j-1];
                    int del=1+prev[j];
                    int replace=1+prev[j-1];
            
                    curr[j] = min({insert,del,replace});
                }
            }
            prev=curr;
        }
        return prev[m];
    }
};

//OPTIMAL:
class Solution {
public:
    int minDistance(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int j=0;j<=m;j++)
            dp[0][j]=j;
        for(int i=0;i<=n;i++)
            dp[i][0]=i;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])
                    dp[i][j]= dp[i-1][j-1];//ntg to do move ahead
                else{
                    int insert=1+dp[i][j-1];
                    int del=1+dp[i-1][j];
                    int replace=1+dp[i-1][j-1];
            
                    dp[i][j] = min({insert,del,replace});
                }
            }
        }
        return dp[n][m];
    }
};

//BETTER: MLE
class Solution {
public:
    int solve(string s1,string s2,int i,int j,vector<vector<int>>&dp)
    {
        if(j<0)  return i+1;
        if(i<0)  return j+1;
        if(dp[i][j]!=-1)    return dp[i][j];
        if(s1[i]==s2[j])
            return solve(s1,s2,i-1,j-1,dp);//ntg to do move ahead
        int insert=1+solve(s1,s2,i,j-1,dp);
        int del=1+solve(s1,s2,i-1,j,dp);
        int replace=1+solve(s1,s2,i-1,j-1,dp);
        
        return min({insert,del,replace});
    }
    int minDistance(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return solve(s1,s2,n-1,m-1,dp);
    }
};

//BRUTE : MLE
class Solution {
public:
    int solve(string s1,string s2,int i,int j)
    {
        if(j<0)  return i+1;
        if(i<0)  return j+1;
        if(s1[i]==s2[j])
            return solve(s1,s2,i-1,j-1);//ntg to do move ahead
        int insert=1+solve(s1,s2,i,j-1);
        int del=1+solve(s1,s2,i-1,j);
        int replace=1+solve(s1,s2,i-1,j-1);
        
        return min({insert,del,replace});
    }
    int minDistance(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        return solve(s1,s2,n-1,m-1);
    }
};