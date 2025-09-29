//MOST OPTIMAL: Use greedy

//OPTIMAL: Tabulation


//BETTER:
class Solution {
public:
    vector<string> solve(vector<string>& arr, vector<int>& g,int prev,int i,vector<vector<vector<string>>>&dp)
    {
        int n=arr.size();
        if(i>=n)
            return {};
        if (dp[i][prev + 1].size() != 0)
            return dp[i][prev + 1];
        //take or not take type
        vector<string> notTake=solve(arr,g,prev,i+1,dp);
        vector<string> take;
        if(g[i]!=prev)
        {
            take=solve(arr,g,g[i],i+1,dp);
            take.insert(take.begin(),arr[i]);//pos,element
        }
        if(take.size()>notTake.size())
            dp[i][prev+1]=take;
        else
            dp[i][prev+1]=notTake;
        return dp[i][prev+1];
    }
    vector<string> getLongestSubsequence(vector<string>& arr, vector<int>& g) {
        //vector<string> ans;
        int n=arr.size();
        vector<vector<vector<string>>> dp(n, vector<vector<string>>(7));
        return solve(arr,g,-1,0,dp);
    }
};

//BRUTE: MLE
class Solution {
public:
    vector<string> solve(vector<string>& arr, vector<int>& g,int prev,int i)
    {
        int n=arr.size();
        if(i>=n)
            return {};
        //take or not take type
        vector<string> notTake=solve(arr,g,prev,i+1);
         vector<string> take;
        if(g[i]!=prev)
        {
            take=solve(arr,g,g[i],i+1);
            take.insert(take.begin(),arr[i]);//pos,element
        }
        if(take.size()>notTake.size())
            return take;
        else
            return notTake;
    }
    vector<string> getLongestSubsequence(vector<string>& arr, vector<int>& g) {
        //vector<string> ans;
        return solve(arr,g,-1,0);
    }
};