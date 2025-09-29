//MOST OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr, int fee) {
        int n=arr.size();
        vector<int>prev(2,0);//shud be ahead but for ease i wrote prev
        vector<int>curr(2,0);
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                int profit=0;
                if(buy) //buy=1 means can buy
                {
                    int notTake=0+prev[1];
                    int take=-arr[i]+prev[0];
                    profit=max(take,notTake);
                }
                else{ //buy=0 means can sell
                    int notTake=0+prev[0];
                    int take=arr[i]-fee+prev[1];
                    profit=max(take,notTake);
                }
                curr[buy]=profit;
            }
            prev=curr;
        }
        return curr[1];//or prev both tested : are correct as both r equal after last loop
    }
};

//OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr, int fee) {
        int n=arr.size();
        vector<vector<int>>dp(n+1,vector<int>(2,0));
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                int profit=0;
                if(buy) //buy=1 means can buy
                {
                    int notTake=0+dp[i+1][1];
                    int take=-arr[i]+dp[i+1][0];
                    profit=max(take,notTake);
                }
                else{ //buy=0 means can sell
                    int notTake=0+dp[i+1][0];
                    int take=arr[i]-fee+dp[i+1][1];
                    profit=max(take,notTake);
                }
                dp[i][buy]=profit;
            }
        }
        return dp[0][1];
    }
};

//BETTER: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int fee,vector<vector<int>>&dp)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        if(dp[i][buy]!=-1)      return dp[i][buy];
        int profit=0;
        if(buy) //buy=1 means can buy
        {
            int notTake=0+solve(arr,i+1,1,fee,dp);
            int take=-arr[i]+solve(arr,i+1,0,fee,dp);
            profit=max(take,notTake);
        }
        else{ //buy=0 means can sell
            int notTake=0+solve(arr,i+1,0,fee,dp);
            int take=arr[i]-fee+solve(arr,i+1,1,fee,dp);
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr, int fee) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve(arr,0,1,fee,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int fee)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int profit=0;
        if(buy) //buy=1 means can buy
        {
            int notTake=0+solve(arr,i+1,1,fee);
            int take=-arr[i]+solve(arr,i+1,0,fee);
            profit=max(take,notTake);
        }
        else{ //buy=0 means can sell
            int notTake=0+solve(arr,i+1,0,fee);
            int take=arr[i]-fee+solve(arr,i+1,1,fee);
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr, int fee) {
        int n=arr.size();
        return solve(arr,0,1,fee);
    }
};