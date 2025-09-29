//OPTIMAL:
class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int>dp(n+1,0);
        for(int i=n-1;i>=0;i--)
        {
            int maxi=INT_MIN,sum=INT_MIN;
            int len=0;
            for(int j=i;j<min(n,i+k);j++)
            {
                len++;
                maxi=max(maxi,arr[j]);
                int cost=len*maxi +dp[j+1];
                sum=max(sum,cost);
            }
            dp[i]=sum;
        }
        return dp[0];
    }
};

//BETTER:
class Solution {
public:
    int solve(int i,int k,vector<int>& arr,vector<int>&dp)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        if(dp[i]!=-1)    return dp[i];
        int maxi=INT_MIN,sum=INT_MIN;
        int len=0;
        for(int j=i;j<min(n,i+k);j++)
        {
            len++;
            maxi=max(maxi,arr[j]);
            int cost=len*maxi +solve(j+1,k,arr,dp);
            sum=max(sum,cost);
        }
        return dp[i]=sum;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int>dp(n,-1);
        return solve(0,k,arr,dp);
    }
};

//BRUTE:
class Solution {
public:
    int solve(int i,int k,vector<int>& arr)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int maxi=INT_MIN,sum=INT_MIN;
        int len=0;
        for(int j=i;j<min(n,i+k);j++)
        {
            len++;
            maxi=max(maxi,arr[j]);
            int cost=len*maxi +solve(j+1,k,arr);
            sum=max(sum,cost);
        }
        return sum;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        return solve(0,k,arr);
    }
};