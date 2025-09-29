can be done in N*4 space too:


//MOST OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>prev(2,vector<int>(2+1,0));
        vector<vector<int>>curr(2,vector<int>(2+1,0));
        //no need to write 0 for base case as everything initially is already 0
        //start from after the base case:
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int count=0;count<=2;count++)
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
                        if(count<2)
                        {
                            int take=arr[i]+prev[1][count+1];//now u can buy another share cos u hold none
                            //inc count here bcos now one transaction is completed
                            int notTake=0+prev[0][count];//u havent sold the prev share yet
                            profit=max(take,notTake);
                        }
                        else{
                            profit=prev[0][count];
                        }
                    }
                    curr[buy][count]=profit;
                }
                prev=curr;
            }
        }
        return prev[1][0];
    }
};

//OPTIMAL:
class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(2+1,0)));
        //no need to write 0 for base case as everything initially is already 0
        //start from after the base case:
        for(int i=n-1;i>=0;i--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int count=0;count<=2;count++)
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
                        if(count<2)
                        {
                            int take=arr[i]+dp[i+1][1][count+1];//now u can buy another share cos u hold none
                            //inc count here bcos now one transaction is completed
                            int notTake=0+dp[i+1][0][count];//u havent sold the prev share yet
                            profit=max(take,notTake);
                        }
                        else{
                            profit=dp[i+1][0][count]; //only the notTake case is allowed
                        }
                    }
                    dp[i][buy][count]=profit;
                }
            }
        }
        return dp[0][1][0];
    }
};

//BETTER:
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int count,vector<vector<vector<int>>>&dp)
    {
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        if(count>=2)    return 0;
        if(dp[i][buy][count]!=-1)  return dp[i][buy][count];
        //buy=1 means u can buy and =0 means u cant buy
        if(buy && count<2)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0,count,dp);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1,count,dp);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1,count+1,dp);//now u can buy another share cos u hold none
            //inc count here bcos now one transaction is completed
            int notTake=0+solve(arr,i+1,0,count,dp);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return dp[i][buy][count]=profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(2+1,-1)));
        return solve(arr,0,1,0,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>& arr,int i,int buy,int count)
    {
        int n=arr.size(),profit=0;
        if(i>=n) return 0;
        if(count>=2)    return 0;
        //buy=1 means u can buy and =0 means u cant buy
        if(buy && count<2)//=1
        {
            int take=-arr[i]+solve(arr,i+1,0,count);//next u cant buy until u sell it
            int notTake=0+solve(arr,i+1,1,count);
            profit=max(take,notTake);
        }
        else//already bought 1 share so now u hv to sell it
        {
            int take=arr[i]+solve(arr,i+1,1,count+1);//now u can buy another share cos u hold none & //do count+1 not count++ 
            //inc count here bcos now one transaction is completed
            int notTake=0+solve(arr,i+1,0,count);//u havent sold the prev share yet
            profit=max(take,notTake);
        }
        return profit;
    }
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,0,1,0);
    }
};