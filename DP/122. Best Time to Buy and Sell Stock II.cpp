//🔥MOST OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        //2 cos there r 2 options always
        vector<int>prev(2+1,0);
        vector<int>curr(2+1,0);
        //for last day we cant buy so base case is
        prev[0]=prev[1]=0;
        int profit=0;
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                if(buy)//=1
                {
                    int take=-arr[i]+prev[0];//next u cant buy until u sell it
                    int notTake=0+prev[1];
                    profit=max(take,notTake);
                }
                else//already bought 1 share so now u hv to sell it
                {
                    int take=arr[i]+prev[1];//now u can buy another share cos u hold none
                    int notTake=0+prev[0];//u havent sold the prev share yet
                    profit=max(take,notTake);
                }
                curr[buy]=profit;
            }
            prev=curr;
        }
        return prev[1];
    }
};

//🔥OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n+1,vector<int>(2,0));//2 cos there r 2 options always
        //for last day we cant buy so base case is
        dp[n][0]=dp[n][1]=0;
        int profit=0;
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                if(buy)//=1
                {
                    int take=-arr[i]+dp[i+1][0];//next u cant buy until u sell it
                    int notTake=0+dp[i+1][1];
                    profit=max(take,notTake);
                }
                else//already bought 1 share so now u hv to sell it
                {
                    int take=arr[i]+dp[i+1][1];//now u can buy another share cos u hold none
                    int notTake=0+dp[i+1][0];//u havent sold the prev share yet
                    profit=max(take,notTake);
                }
                dp[i][buy]=profit;
            }
        }
        return dp[0][1];
    }
};

//🔥BETTER:
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,vector<vector<int>>& dp)
    {
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        if(dp[i][buy]!=-1)      return dp[i][buy];
        //buy =1 means u can buy and =0 means u cant buy
        if(buy)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0,dp);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1,dp);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1,dp);//now u can buy another share cos u hold none
            int notTake=0+solve(arr,i+1,0,dp);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return dp[i][buy]=profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));//2 cos there r 2 options always
        return solve(arr,0,1,dp);
    }
};

//🔥BRUTE:
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy)
    {
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        //buy =1 means u can buy and =0 means u cant buy
        if(buy)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1);//now u can buy another share cos u hold none
            int notTake=0+solve(arr,i+1,0);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,0,1);
    }
};