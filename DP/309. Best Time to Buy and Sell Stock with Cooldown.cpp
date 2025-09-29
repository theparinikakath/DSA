//MOST OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<int>prev(2,0);//prev= ahead actually means curr se ek aage
        vector<int>curr(2,0);//for ease i wrote prev
        vector<int>next(2,0);
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                int profit=0;
                if(buy) //1 means can buy
                {
                    int notTake=0+prev[1];
                    int take=-arr[i]+prev[0];
                    profit=max(take,notTake);
                }
                else{ //buy=0 means can sell
                    int notTake=0+prev[0];
                    int take=arr[i]+next[1];//1 transac done so next cooldown day so skip it
                    profit=max(take,notTake);
                }
                curr[buy]=profit;
            }
            next=prev;
            prev=curr;
        }
        return curr[1];
    }
};

//OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n+2,vector<int>(2,0));//check the table size its n+2 !!
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<2;buy++)
            {
                int profit=0;
                if(buy) //1 means can buy
                {
                    int notTake=0+dp[i+1][1];
                    int take=-arr[i]+dp[i+1][0];
                    profit=max(take,notTake);
                }
                else{ //buy=0 means can sell
                    int notTake=0+dp[i+1][0];
                    int take=arr[i]+dp[i+2][1];//1 transac done so next cooldown day so skip it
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
    int solve(vector<int>& arr,int i,int buy,vector<vector<int>>&dp)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int profit=0;
        if(dp[i][buy]!=-1)  return dp[i][buy];
        if(buy) //1 means can buy
        {
            int notTake=0+solve(arr,i+1,1,dp);
            int take=-arr[i]+solve(arr,i+1,0,dp);
            profit=max(take,notTake);
        }
        else{ //buy=0 means can sell
            int notTake=0+solve(arr,i+1,0,dp);
            int take=arr[i]+solve(arr,i+2,1,dp);//1 transac done so next cooldown day so skip it
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve(arr,0,1,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int profit=0;
        if(buy) //1 means can buy
        {
            int notTake=0+solve(arr,i+1,1);
            int take=-arr[i]+solve(arr,i+1,0);
            profit=max(take,notTake);
        }
        else{ //buy=0 means can sell
            int notTake=0+solve(arr,i+1,0);
            int take=arr[i]+solve(arr,i+2,1);//1 transac done so next cooldown day so skip it
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,0,1);
    }
};