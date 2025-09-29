//FOR CODE REFER TO LCS FIRST (LONGEST COMMON SUBSEQUENCE) DP-25
//OPTIMAL:
class Solution {
  public:
    int longestCommonSubstr(string& s1, string& s2) {
       int n=s1.size();
        int m=s2.size();
        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);
        
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    curr[j]= 1+prev[j-1];
                    ans=max(ans,curr[j]);
                }
                else
                    curr[j]= 0; //reset if not matching
            }
            prev=curr;
        }
        return ans;
    }
};

//BETTER:
class Solution {
  public:
    int longestCommonSubstr(string& s1, string& s2) {
       int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        //base cases:
        for(int i=0;i<=n;i++)   dp[i][0]=0;
        for(int j=0;j<=m;j++)   dp[0][j]=0;
        
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    dp[i][j]= 1+dp[i-1][j-1];
                    ans=max(ans,dp[i][j]);
                }
                else
                    dp[i][j]= 0; //reset if not matching
            }
        }
        return ans;
    }
};

//BRUTE: TLE
class Solution {
  public:
    int solve(string& s1,string& s2,int i,int j,int count)
    {
        int n=s1.size();
        int m=s2.size();
        if(i>=n || j>=m)  return count;
        int curr=0;
        if(s1[i]==s2[j])
            curr=solve(s1,s2,i+1,j+1,count+1);
        
        int skipS1=solve(s1,s2,i+1,j,0);
        int skipS2=solve(s1,s2,i,j+1,0);
        // We reset count to 0 in both cases because skipping a character 
        // breaks continuity, so we start fresh
        return max({curr,skipS1,skipS2});
    }
    int longestCommonSubstr(string& s1, string& s2) {
       return solve(s1,s2,0,0,0);
    }
};