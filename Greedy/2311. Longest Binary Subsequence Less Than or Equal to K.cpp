//OPTIMAL:
class Solution {
public:
    int longestSubsequence(string s, int k) {
        int n=s.size();
        int length=0,pow=1;
        for(int i=n-1;i>=0;i--)
        {
            if(s[i]=='0')
                length++;
            else if(1*pow<=k) //s[i]==1 and ..
            {
                length++;
                k=k-pow;
            }
            

            if(pow<=k)
                pow=pow*2;
        }
        return length;
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(int i,string s,int k,vector<int>& dp)
    {
        int n=s.size();
        if(i<0)    return 0;
        
        if(dp[i]!=-1)   return dp[i];

        int notTake=0+solve(i-1,s,k,dp);
        int take=0;
        int bit=s[i]-'0';
        int value=bit*pow(2,n-i-1);
        if(value<=k)
            take=1+solve(i-1,s,k,dp);

        return dp[i]=max(take,notTake);
    }
    int longestSubsequence(string s, int k) {
        int n=s.size();
        vector<int> dp(n+1,-1);
        return solve(n-1,s,k,dp);
    }
};