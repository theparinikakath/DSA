//OPTIMAL - 
Tabulation using 1D vector - most optimised
class Solution {
public:
    int longestCommonSubsequence(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<int>prev(m+1,0),cur(m+1,0);//m cos we are dealing with columns
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    cur[j]= 1+prev[j-1];
                }
                else
                    cur[j]= 0+max(prev[j],cur[j-1]); 
            }
            swap(prev,cur);//or prev=cur does same job
        }
        return prev[m];
    }
};

Tabluation (bottom up) using 2D vector
class Solution {
public:
    int longestCommonSubsequence(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        for(int i=0;i<=n;i++)   dp[i][0]=0;
        for(int j=0;j<=m;j++)   dp[0][j]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    dp[i][j]= 1+dp[i-1][j-1];
                }
                else
                    dp[i][j]= 0+max(dp[i-1][j],dp[i][j-1]); 
            }
        }
        return dp[n][m];
    }
};

//BETTER - memoization (top down approach)
class Solution {
public:
    int helper(int i,int j,string &s1, string &s2,vector<vector<int>>& dp)
    {
        if(i<0||j<0)    return 0;
        if(dp[i][j]!=-1)//if is visited
            return dp[i][j];
        if(s1[i]==s2[j])//match found
        {
            return dp[i][j]= 1+helper(i-1,j-1,s1,s2,dp);
        }
        return dp[i][j]= 0+max(helper(i-1,j,s1,s2,dp),helper(i,j-1,s1,s2,dp)); //0 cos there's no match
    }
    int longestCommonSubsequence(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return helper(n-1,m-1,s1,s2,dp);
    }
};

//BRUTE : USING RECURSION -- TLE
class Solution {
public:
    int helper(int i,int j,string &s1, string &s2)
    {
        if(i<0||j<0)    return 0;
        if(s1[i]==s2[j])//match found
        {
            return 1+helper(i-1,j-1,s1,s2);
        }
        return 0+max(helper(i-1,j,s1,s2),helper(i,j-1,s1,s2)); //0 cos there's no match
    }
    int longestCommonSubsequence(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        return helper(n-1,m-1,s1,s2);
    }
};