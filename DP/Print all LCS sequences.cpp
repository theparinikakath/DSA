//OPTIMISED: Tabulation & Memoization fn
class Solution {
  public:
    vector<vector<int>>dp;
    map<pair<int,int>,set<string>>memo;
    set<string> backtrack(string& s1, string& s2, int i, int j)
    {
        if(i==0 || j==0)
            return {""};
        if(memo.count({i,j}))   return memo[{i,j}];//if precalc return that
        
        set<string> res;
        if(s1[i-1]==s2[j-1]){
            set<string>temp= backtrack(s1,s2,i-1,j-1);
            for(auto& str:temp)
                res.insert(str+s1[i-1]);
        }
        else{
            if(dp[i][j-1]>=dp[i-1][j]){
                set<string>top= backtrack(s1,s2,i,j-1);
                res.insert(top.begin(),top.end());
            }
            if(dp[i-1][j]>=dp[i][j-1]){ //not else if bcz considering all possible ans
                set<string>left= backtrack(s1,s2,i-1,j);
                res.insert(left.begin(),left.end());
            }
        }
        return memo[{i,j}]=res;
    }
    vector<string> all_longest_common_subsequences(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        dp=vector<vector<int>>(n+1,vector<int>(m+1,0));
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
        memo.clear();
        set<string> ans=backtrack(s1,s2,n,m);
        return vector<string>(ans.begin(),ans.end());
    }
};

//Tabulation & recursive fn: TLE
class Solution {
  public:
    set<string> res;
    vector<vector<int>>dp;
    void backtrack(string& s1, string& s2, int i, int j, string curr)
    {
        if(i==0 || j==0)
        {
            reverse(curr.begin(),curr.end());
            res.insert(curr);
            return;
        }
        if(s1[i-1]==s2[j-1])
            backtrack(s1,s2,i-1,j-1,curr+s1[i-1]);
        else{
            if(dp[i][j-1]>=dp[i-1][j])
                backtrack(s1,s2,i,j-1,curr);
            if(dp[i-1][j]>=dp[i][j-1]) //not else if bcz considering all possible ans
                backtrack(s1,s2,i-1,j,curr);
        }
    }
    vector<string> all_longest_common_subsequences(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        dp=vector<vector<int>>(n+1,vector<int>(m+1,0));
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
        res.clear();
        backtrack(s1,s2,n,m,"");
        vector<string> ans(res.begin(),res.end());
        return ans;
    }
};