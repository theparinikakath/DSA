//MOST OPTIMAL:
class Solution {
public:
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);
        prev[0]=1;//empty s and empty p -- always true
        for(int j=1;j<=m;j++)
        {
            if(p[j-1]=='*')
                prev[j]=prev[j-1];
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(p[j-1]=='*')
                    curr[j]=prev[j]||curr[j-1];
                else if(s[i-1]==p[j-1]||p[j-1]=='?')
                    curr[j]= prev[j-1]; 
                else
                    curr[j]=0;
            }
            prev=curr;
        }
        return prev[m];
    }
};

//OPTIMAL:
class Solution {
public:
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        dp[0][0]=1;//empty s and empty p -- always true
        for(int j=1;j<=m;j++)
        {
            if(p[j-1]=='*')
                dp[0][j]=dp[0][j-1];
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(p[j-1]=='*')
                    dp[i][j]=dp[i-1][j]||dp[i][j-1];
                else if(s[i-1]==p[j-1]||p[j-1]=='?')
                    dp[i][j]= dp[i-1][j-1]; 
                else
                    dp[i][j]=0;
            }
        }
        return dp[n][m];
    }
};

//BETTER: MLE
class Solution {
public:
    bool solve(string s,string p,int i,int j,vector<vector<int>>&dp)
    {
        if(i<0 && j<0) return true;
        if(i>=0 && j<0) return false;
        if(i<0 && j>=0)
        {
            while(j>=0){
                if(p[j]!='*')   return false;
                j--;
            }
            return true;
        }
        if(dp[i][j]!=-1)    return dp[i][j];
        if(p[j]=='*'){
            // Two choices:
            // 1. '*' matches current char of s (move i-1)
            // 2. '*' matches empty sequence (move j-1)
            return dp[i][j]=solve(s,p,i-1,j,dp)||solve(s,p,i,j-1,dp);
        }
        else if(s[i]==p[j]||p[j]=='?')
            return dp[i][j]= solve(s,p,i-1,j-1,dp); 
        return false;
    }
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return solve(s,p,n-1,m-1,dp);
    }
};

//BRUTE:MLE
class Solution {
public:
    bool solve(string s,string p,int i,int j)
    {
        if(i<0 && j<0) return true;
        if(i>=0 && j<0) return false;
        if(i<0 && j>=0)
        {
            while(j>=0){
                if(p[j]!='*')   return false;
                j--;
            }
            return true;
        }
        if(p[j]=='*'){
            // Two choices:
            // 1. '*' matches current char of s (move i-1)
            // 2. '*' matches empty sequence (move j-1)
            return solve(s,p,i-1,j)||solve(s,p,i,j-1);
        }
        else if(s[i]==p[j]||p[j]=='?')
            return solve(s,p,i-1,j-1); 
        return false;
    }
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
        return solve(s,p,n-1,m-1);
    }
};