//OPTIMAL -- SPACE OPTIMISED TO O(1)
class Solution {
public:
    int helper(int n)
    {
        if(n<=1)    return n;
        int prev2=0,prev=1;
        for(int i=2;i<=n;i++)
        {
            int curr=prev+prev2;
            prev2=prev;
            prev=curr;
        }
        return prev;//cos at last we do prev=curr
    }
    int fib(int n) {
        return helper(n);
    }
};

//TABULATION - BETTER (TOP DOWN)
class Solution {
public:
    int helper(int n,vector<int>&dp)
    {
        if(n<=1)    return n;
        dp[0]=0,dp[1]=1;
        for(int i=2;i<=n;i++)
        {
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
    int fib(int n) {
        vector<int>dp(n+1,-1);
        return helper(n,dp);
    }
};

//BRUTE- MEMOIZATION -- TAKING SPACE - MLE
class Solution {
public:
    int helper(int n,vector<int>dp)
    {
        if(n<=1)    return n;
        if(dp[n]!=-1)   return dp[n];
        return dp[n]=helper(n-1,dp)+helper(n-2,dp);
    }
    int fib(int n) {
        vector<int>dp(n+1,-1);
        return helper(n,dp);
    }
};

//GFG:
class Solution {
  public:
    long long int helperTD(int n,vector<long long int>&dp)
    {
        if(n<=1)    return n;
        dp[0]=0,dp[1]=1;
        if(dp[n]!=-1)   return dp[n];
        const long long mod = 1e9 + 7;
        for(int i=2;i<=n;i++)
        {
            dp[i]=(dp[i-1]+dp[i-2])% mod;
        }
        return dp[n];
    }
    long long int helperBU(int n)
    {
        if(n<=1)    return n;
        long long int prev2=0,prev=1;
        const long long mod = 1e9 + 7;
        for(int i=2;i<=n;i++)
        {
            long long int curr=(prev+prev2)% mod;
            prev2=prev;
            prev=curr;
        }
        return prev;//cos at last we do prev=curr
    }
    long long int topDown(int n) {
        vector<long long int>dp(n+1,-1);
        return helperTD(n,dp);
    }
    long long int bottomUp(int n) {
        return helperBU(n);
    }
};