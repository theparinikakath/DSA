//OPTIMAL:
class Solution {
public:
    int maxCoins(vector<int>& arr) {
        int n=arr.size();
        arr.insert(arr.begin(),1);
        arr.push_back(1);
        vector<vector<int>>dp(n+2,vector<int>(n+2,0));
        for(int i=n;i>=1;i--)
        {
            for(int j=1;j<=n;j++)
            {
                if(i>j)    continue;
                int maxi=0;
                for(int k=i;k<=j;k++)
                {
                    int steps=arr[i-1]*arr[k]*arr[j+1]+dp[i][k-1]+dp[k+1][j];
                    maxi=max(maxi,steps);
                }
                dp[i][j]=maxi;
            }
        }
        return dp[1][n];
    }
};

//BETTER:
class Solution {
public:
    int solve(int i,int j,vector<int>&arr,vector<vector<int>>&dp)
    {
        if(i>j)    return 0;//for a single matrix no multi. operations req
        if(dp[i][j]!=-1)    return dp[i][j];
        int maxi=0;
        for(int k=i;k<=j;k++)
        {
            int steps=arr[i-1]*arr[k]*arr[j+1]+solve(i,k-1,arr,dp)+solve(k+1,j,arr,dp);
            maxi=max(maxi,steps);
        }
        return dp[i][j]=maxi;
    }
    int maxCoins(vector<int>& arr) {
        int n=arr.size();
        arr.insert(arr.begin(),1);
        arr.push_back(1);
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(1,n,arr,dp);
    }
};

//BRUTE:
class Solution {
public:
    int solve(int i,int j,vector<int>&arr)
    {
        if(i>j)    return 0;//for a single matrix no multi. operations req
        int maxi=0;
        for(int k=i;k<=j;k++)
        {
            int steps=arr[i-1]*arr[k]*arr[j+1]+solve(i,k-1,arr)+solve(k+1,j,arr);
            maxi=max(maxi,steps);
        }
        return maxi;
    }
    int maxCoins(vector<int>& arr) {
        int n=arr.size();
        arr.insert(arr.begin(),1);
        arr.push_back(1);
        return solve(1,n,arr);
    }
};