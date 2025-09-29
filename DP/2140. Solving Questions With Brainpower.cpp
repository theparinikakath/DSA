//TABULATION: OPTIMAL
class Solution {
public:
    long long mostPoints(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<long long>dp(n+1,0);
        for(int i=n-1;i>=0;i--) //bottom up tabulation
        {
            long long take=arr[i][0];
            if(i+arr[i][1]+1<n)
                take+=dp[i+arr[i][1]+1];
            long long notTake=dp[i+1];
            dp[i] = max(take,notTake);
        }
        return dp[0];
    }
};

//MEMOIZATION: TLE
class Solution {
public:
    int points(vector<vector<int>>& arr,int n,int i,vector<int>&dp)
    {
        if(i>=n)    return 0;
        if(dp[i]!=-1)    return dp[i];
        int take=arr[i][0]+points(arr,n,i+arr[i][1]+1,dp);
        int notTake=points(arr,n,i+1,dp);
        return max(take,notTake);
    }
    long long mostPoints(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<int>dp(n,-1);
        return points(arr,n,0,dp);
    }
};

//RECURSION : TLE
class Solution {
public:
    int points(vector<vector<int>>& arr,int n,int i)
    {
        if(i>=n)    return 0;
        int take=arr[i][0]+points(arr,n,i+arr[i][1]+1);
        int notTake=points(arr,n,i+1);
        return max(take,notTake);
    }
    long long mostPoints(vector<vector<int>>& arr) {
        int n=arr.size();
        return points(arr,n,0);
    }
};