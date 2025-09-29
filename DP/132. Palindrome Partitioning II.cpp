//OPTIMAL:
class Solution {
public:
    bool isPalindrome(string& s, int i, int j)
    {
        while(i < j)
        {
            if(s[i] != s[j])
                return false;
            i++;j--;
        }
        return true;
    }
    int minCut(string s) {
        int n=s.size();
        if(n==1)    return 0;//0 cuts req as single char is already palindrome
        vector<int>dp(n+1,0);
        for(int i=n-1;i>=0;i--)
        {
            int mini = INT_MAX;
            for(int k=i; k<n; k++)
            {
                if(isPalindrome(s, i, k))
                {
                    int cost = 1 + dp[k+1];
                    mini = min(mini, cost);
                }
            }
            dp[i]=mini;
        }
        return dp[0]-1;
        //solve fn does an extra partition at the end like eg:
        //a|b|c|<-- remove the extra one after c
    }
};

//BETTER:
class Solution {
public:
    bool isPalindrome(string& s, int i, int j)
    {
        while(i < j)
        {
            if(s[i] != s[j])
                return false;
            i++;j--;
        }
        return true;
    }
    int solve(string& s, int i,vector<int>&dp)
    {
        int n=s.size();
        if(i >= n)  return 0;
        if(dp[i]!=-1)   return dp[i];
        int mini = INT_MAX;
        for(int k=i; k<n; k++)
        {
            if(isPalindrome(s, i, k))
            {
                int cost = 1 + solve(s, k+1,dp);
                mini = min(mini, cost);
            }
        }
        return dp[i]=mini;
    }
    int minCut(string s) {
        int n=s.size();
        if(n==1)    return 0;//0 cuts req as single char is already palindrome
        vector<int>dp(n,-1);
        return solve(s,0,dp)-1;
        //solve fn does an extra partition at the end like eg:
        //a|b|c|<-- remove the extra one after c
    }
};

//BRUTE:
class Solution {
public:
    bool isPalindrome(string& s, int i, int j)
    {
        while(i < j)
        {
            if(s[i] != s[j])
                return false;
            i++;j--;
        }
        return true;
    }
    int solve(string& s, int i)
    {
        int n=s.size();
        if(i >= n)  return 0;
        int mini = INT_MAX;
        for(int k=i; k<n; k++)
        {
            if(isPalindrome(s, i, k))
            {
                int cost = 1 + solve(s, k+1);
                mini = min(mini, cost);
            }
        }
        return mini;
    }
    int minCut(string s) {
        int n=s.size();
        if(n==1)    return 0;//0 cuts req as single char is already palindrome
        vector<int>dp(n,-1);
        return solve(s,0)-1;
        //solve fn does an extra partition at the end like eg:
        //a|b|c|<-- remove the extra one after c
    }
};