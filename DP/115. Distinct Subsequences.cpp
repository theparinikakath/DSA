//MOST OPTIMAL:
class Solution {
public:
    int numDistinct(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<double>prev(m+1,0);
        vector<double>curr(m+1,0);
        //for base case: if(j<0) return 1;
        for(int i=0;i<=n;i++)
            curr[0]=1;
        prev=curr;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                 if(s1[i-1]==s2[j-1])
                {
                    curr[j] = prev[j-1]+ prev[j];
                } 
                else    
                    curr[j] = prev[j];//else if not matching
            }
            prev=curr;
        }
        return (int)prev[m];
    }
};

//OPTIMAL: 
// accepting only double vector not even long long or int
class Solution {
public:
    int numDistinct(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<double>> dp(n + 1, vector<double>(m + 1, 0));
        //vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        //for base case: if(j<0) return 1;
        for(int i=0;i<=n;i++)
            dp[i][0]=1;
        //if(i<0 && j>=0) return 0;
        for(int j=1;j<=m;j++) //no need to write as its already 0 
            dp[0][j]=0;
        
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                 if(s1[i-1]==s2[j-1])
                {
                    dp[i][j] = dp[i-1][j-1]+ dp[i-1][j];
                } 
                else    
                    dp[i][j] = dp[i-1][j];//else if not matching
            }
        }
        return int(dp[n][m]);
    }
};

//BETTER: TLE
class Solution {
public:
    int solve(string s1, string s2,int i,int j,vector<vector<int>>&dp)
    {
        int n=s1.size();
        int m=s2.size();
        if(j<0) return 1;//s1 contains s2 for sure
        if(i<0 && j>=0) return 0;
        if(dp[i][j]!=-1)    return dp[i][j];

        if(s1[i]==s2[j])
        {
            int take=solve(s1,s2,i-1,j-1,dp);
            int notTake=solve(s1,s2,i-1,j,dp);
            return dp[i][j] = take+notTake;
        } 
        return dp[i][j] = solve(s1,s2,i-1,j,dp);//else if not matching
    }
    int numDistinct(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return solve(s1,s2,n-1,m-1,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(string s1, string s2,int i,int j)
    {
        int n=s1.size();
        int m=s2.size();
        if(j<0) return 1;//s1 contains s2 for sure
        if(i<0 && j>=0) return 0;

        if(s1[i]==s2[j])
        {
            int take=solve(s1,s2,i-1,j-1);
            int notTake=solve(s1,s2,i-1,j);
            return take+notTake;
        } 
        return solve(s1,s2,i-1,j);//else if not matching
    }
    int numDistinct(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        return solve(s1,s2,n-1,m-1);
    }
};