//1 D ARRAY SPACE OPTIMISED:
class Solution {
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n=val.size();
        vector<int>prev(capacity+1,0);
        for(int i=wt[0];i<=capacity;i++)
            prev[i]=(i/wt[0])*val[0];
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=capacity;j++)
            {
                int notTake=0+prev[j];
                int take=INT_MIN;
                if(wt[i]<=j)
                    take=val[i]+ prev[j-wt[i]];
                prev[j]= max(take,notTake);
            }
        }
        return prev[capacity];
    }
};

//MOST OPTIMAL:
class Solution {
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n=val.size();
        vector<int>prev(capacity+1,0);
        vector<int>curr(capacity+1,0);
        for(int i=wt[0];i<=capacity;i++)
            curr[i]=(i/wt[0])*val[0];
        prev=curr;
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=capacity;j++)
            {
                int notTake=0+prev[j];
                int take=INT_MIN;
                if(wt[i]<=j)
                    take=val[i]+ curr[j-wt[i]];
                curr[j]= max(take,notTake);
            }
            prev=curr;
        }
        return prev[capacity];
    }
};

//OPTIMAL:
class Solution {
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n=val.size();
        vector<vector<int>>dp(n,vector<int>(capacity+1,0));
        for(int i=wt[0];i<=capacity;i++)
            dp[0][i]=(i/wt[0])*val[0];
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=capacity;j++)
            {
                int notTake=0+dp[i-1][j];
                int take=INT_MIN;
                if(wt[i]<=j)
                    take=val[i]+ dp[i][j-wt[i]];
                dp[i][j]= max(take,notTake);
            }
        }
        return dp[n-1][capacity];
    }
};

//BETTER:
class Solution {
  public:
    int maxProfit(vector<int>& val, vector<int>& wt,int i, int capacity,
    vector<vector<int>>&dp)
    {
        if(i==0)
        {
            if(wt[i]<=capacity) return (capacity/wt[i])*val[i];
            else    return 0;
        }
        if(dp[i][capacity]!=-1)     return dp[i][capacity];
        int notTake=0+maxProfit(val,wt,i-1,capacity,dp);
        int take=INT_MIN;
        if(wt[i]<=capacity)
            take=val[i]+ maxProfit(val,wt,i,capacity-wt[i],dp);
        return dp[i][capacity]= max(take,notTake);
    }
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n=val.size();
        vector<vector<int>>dp(n,vector<int>(capacity+1,-1));
        return maxProfit(val,wt,n-1,capacity,dp);
    }
};

//BRUTE: TLE
class Solution {
  public:
    int maxProfit(vector<int>& val, vector<int>& wt,int i, int capacity)
    {
        if(i==0)
        {
            if(wt[i]<=capacity) return (capacity/wt[i])*val[i];
            else    return 0;
        }
        int notTake=0+maxProfit(val,wt,i-1,capacity);
        int take=INT_MIN;
        if(wt[i]<=capacity)
            take=val[i]+ maxProfit(val,wt,i,capacity-wt[i]);
        return max(take,notTake);
    }
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n=val.size();
        return maxProfit(val,wt,n-1,capacity);
    }
};