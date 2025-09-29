class Solution {
public:
    vector<vector<int>> arr= {{100,0},{75,25},{50,50},{25,75}};
    double solve(int a, int b, vector<vector<double>>& dp)
    {
        if(a<=0 && b<=0)    return 0.5;
        if(a<=0)    return 1.0;
        if(b<=0)    return 0.0;
        
        if(dp[a][b]!=-1.0)    return dp[a][b];

        double prob=0.0;
        for(auto ch:arr)
        {
            int ae=ch[0];
            int be=ch[1];
            prob+=solve(a-ae,b-be,dp);
        }
        return dp[a][b]=prob*0.25;
    }
    double soupServings(int n) 
    {
        if(n>4800)  return 1.0;
        vector<vector<double>>dp(n+1,vector<double>(n+1,-1.0));
        return solve(n,n,dp);
    }
};