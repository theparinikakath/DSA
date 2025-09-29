

//MOST OPTIMAL:
class Solution {
public:
    int maxProfit(int k, vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>prev(2,vector<int>(k+1,0));
        vector<vector<int>>curr(2,vector<int>(k+1,0));
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int count=0;count<=k;count++)
                {
                    int profit=0;
                    if(buy)//=1
                    {
                        int take=-arr[i]+prev[0][count];//next u cant buy until u sell it
                        int notTake=0+prev[1][count];
                        profit=max(take,notTake);
                    }
                    else//already bought 1 share so now u hv to sell it
                    {
                        if (count > 0) {
                            int take=arr[i]+prev[1][count-1];//now u can buy another share cos u hold none
                            //inc count here bcos now one transaction is completed
                            int notTake=0+prev[0][count];//u havent sold the prev share yet
                            profit=max(take,notTake);
                        }
                        else
                            profit = prev[0][count];//only the notTake case is allowed
                    }
                    curr[buy][count]=profit;
                }
                prev=curr;
            }
        }
        return curr[1][k];
    }
};

//OPTIMAL:
class Solution {
public:
    int maxProfit(int k, vector<int>& arr) {
        int n=arr.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int count=0;count<=k;count++)
                {
                    int profit=0;
                    if(buy)//=1
                    {
                        int take=-arr[i]+dp[i+1][0][count];//next u cant buy until u sell it
                        int notTake=0+dp[i+1][1][count];
                        profit=max(take,notTake);
                    }
                    else//already bought 1 share so now u hv to sell it
                    {
                        if (count > 0) {
                            int take=arr[i]+dp[i+1][1][count-1];//now u can buy another share cos u hold none
                            //inc count here bcos now one transaction is completed
                            int notTake=0+dp[i+1][0][count];//u havent sold the prev share yet
                            profit=max(take,notTake);
                        }
                        else
                            profit = dp[i+1][0][count];//only the notTake case is allowed
                    }
                    dp[i][buy][count]=profit;
                }
            }
        }
        return dp[0][1][k];
    }
};

//BETTER: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int k,vector<vector<vector<int>>>&dp)
    {
        int count=0;
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        if(count>=k)    return 0;
        if(dp[i][buy][k]!=-1)   return dp[i][buy][k];
        //buy=1 means u can buy and =0 means u cant buy until u sell what u hold
        if(buy && count<k)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0,k,dp);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1,k,dp);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1,k-1,dp);//now u can buy another share cos u hold none
            //inc count here bcos now one transaction is completed
            int notTake=0+solve(arr,i+1,0,k,dp);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(int k, vector<int>& arr) {
        int n=arr.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return solve(arr,0,1,k,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int k)
    {
        int count=0;
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        if(count>=k)    return 0;
        //buy=1 means u can buy and =0 means u cant buy
        if(buy && count<k)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0,k);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1,k);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1,k-1);//now u can buy another share cos u hold none
            //inc count here bcos now one transaction is completed
            int notTake=0+solve(arr,i+1,0,k);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(int k, vector<int>& arr) {
        int n=arr.size();
        return solve(arr,0,1,k);
    }
};