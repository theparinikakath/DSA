//1 D ARRAY SPACE OPTIMIZED:
class Solution {
  public:
    int cutRod(vector<int> &price) {
        int n=price.size();
        vector<int>prev(n+1,0);
        for(int i=0;i<=n;i++)
            prev[i]=i*price[0];
        for(int i=1;i<n;i++)
        {
            int rodLength = i + 1;
            for(int j=0;j<=n;j++)
            {
                int notTake=0+prev[j];
                int take=INT_MIN;
                if(rodLength<=j)
                    take=price[i]+prev[j-rodLength];
                prev[j]=max(take,notTake);
            }
        }
        return prev[n];
    }
};

//MOST OPTIMAL:
class Solution {
  public:
    int cutRod(vector<int> &price) {
        int n=price.size();
        vector<int>prev(n+1,0);
        vector<int>curr(n+1,0);
        for(int i=0;i<=n;i++)
            curr[i]=i*price[0];
        prev=curr;
        for(int i=1;i<n;i++)
        {
            int rodLength = i + 1;
            for(int j=0;j<=n;j++)
            {
                int notTake=0+prev[j];
                int take=INT_MIN;
                if(rodLength<=j)
                    take=price[i]+curr[j-rodLength];
                curr[j]=max(take,notTake);
            }
            prev=curr;
        }
        return prev[n];
    }
};

//OPTIMAL:
class Solution {
  public:
    int cutRod(vector<int> &price) {
        int n=price.size();
        vector<vector<int>>dp(n,vector<int>(n+1,0));
        for(int i=0;i<=n;i++)
            dp[0][i]=i*price[0];
        
        for(int i=1;i<n;i++)
        {
            int rodLength = i + 1;
            for(int j=0;j<=n;j++)
            {
                int notTake=0+dp[i-1][j];
                int take=INT_MIN;
                if(rodLength<=j)
                    take=price[i]+dp[i][j-rodLength];
                dp[i][j]=max(take,notTake);
            }
        }
        return dp[n-1][n];
    }
};

//BETTER:
class Solution {
  public:
    int rod(vector<int> &price,int i,int length,vector<vector<int>>& dp)
    {
        int n=price.size();
        if(i==0)
        {
            return length*price[0];
        }
        if(dp[i][length]!=-1)   return dp[i][length];
        int rodLength = i + 1;
        int notTake=0+rod(price,i-1,length,dp);
        int take=INT_MIN;
        if(rodLength<=length)
            take=price[i]+rod(price,i,length-rodLength,dp);
        return dp[i][length]=max(take,notTake);
    }
    int cutRod(vector<int> &price) {
        int n=price.size();
        vector<vector<int>>dp(n,vector<int>(n+1,-1));
        return rod(price,n-1,n,dp);
    }
};

//BRUTE:
class Solution {
  public:
    int rod(vector<int> &price,int i,int length)
    {
        int n=price.size();
        if(i==0)
        {
            return length*price[0];
        }
        int rodLength = i + 1;
        int notTake=0+rod(price,i-1,length);
        int take=INT_MIN;
        if(rodLength<=length)
            take=price[i]+rod(price,i,length-rodLength);
        return max(take,notTake);
    }
    int cutRod(vector<int> &price) {
        int n=price.size();
        return rod(price,n-1,n);
    }
};