//OPTIMAL:
class Solution {
public:
    int minCost(int m, vector<int>& arr) {
        arr.push_back(0);
        arr.push_back(m);
        sort(arr.begin(),arr.end());
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i=n-1;i>=1;i--)
        {
            for(int j=i;j<=n-2;j++)
            {
                if(i>j) continue;
                int mini=INT_MAX;
                for(int k=i;k<=j;k++)
                {
                    int steps=arr[j+1]-arr[i-1]+dp[i][k-1]+dp[k+1][j];
                            //-length of stick-
                    mini=min(mini,steps);
                }
                dp[i][j]=mini;
            }
        }
        return dp[1][n-2];
    }
};

//BETTER:
class Solution {
public:
    int solve(vector<int>&arr, int i,int j,vector<vector<int>>&dp)
    {
        int n=arr.size();
        if(i>j)    return 0;
        if(dp[i][j]!=-1)    return dp[i][j];
        int mini=INT_MAX;
        for(int k=i;k<=j;k++)
        {
            int steps=arr[j+1]-arr[i-1]+solve(arr,i,k-1,dp)+solve(arr,k+1,j,dp);
                      //-length of stick-
            mini=min(mini,steps);
        }
        return dp[i][j]=mini;
    }
    int minCost(int m, vector<int>& arr) {
        arr.push_back(0);
        arr.push_back(m);
        sort(arr.begin(),arr.end());
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(arr,1,n-2,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>&arr, int i,int j)
    {
        int n=arr.size();
        if(i>j)    return 0;
        int mini=INT_MAX;
        for(int k=i;k<=j;k++)
        {
            int steps=arr[j+1]-arr[i-1]+solve(arr,i,k-1)+solve(arr,k+1,j);
                      //-length of stick-
            mini=min(mini,steps);
        }
        return mini;
    }
    int minCost(int m, vector<int>& arr) {
        arr.push_back(0);
        arr.push_back(m);
        sort(arr.begin(),arr.end());
        int n=arr.size();
        return solve(arr,1,n-2);
    }
};