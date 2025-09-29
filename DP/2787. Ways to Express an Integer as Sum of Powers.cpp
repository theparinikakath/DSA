//OPTIMAL:
using ll=long long;
int mod=(int) 1e9+7;
class Solution {
public:
    ll power(ll n, ll x)
    {
        ll pro=1;
        for(int i=1;i<=x;i++)
            pro=pro*n;
        return pro;
    }
    vector<ll> calcPrefix(int n, int x)
    {
        vector<ll> arr;
        for(int i=1;i<=n;i++)
        {
            ll pro=power(i,x);
            if(pro>n)   break;
            arr.push_back(pro);
        }
        return arr;
    }
    int numberOfWays(int n, int x) 
    {
        vector<ll> arr= calcPrefix(n,x);
        int s=arr.size();
        vector<vector<ll>>dp(s+1,vector<ll>(n+1,0));

        for(int i=0;i<=s;i++)
            dp[i][n]=1;          //base case of when sum==n there is exactly 1 way found

        for(int i=s-1;i>=0;i--)
        {
            for(int sum=0;sum<=n;sum++)
            {
                int notTake=dp[i+1][sum]%mod;
                int take=0;
                if((arr[i]+sum)<=n)
                    take+=dp[i+1][sum+arr[i]]%mod;
                dp[i][sum]=(notTake+take)%mod;
            }
        }
        return dp[0][0];
    }
};

//BETTER:
using ll=long long;
int mod=(int) 1e9+7;
class Solution {
public:
    ll power(ll n, ll x)
    {
        ll pro=1;
        for(int i=1;i<=x;i++)
            pro=pro*n;
        return pro;
    }
    vector<ll> calcPrefix(int n, int x)
    {
        vector<ll> arr;
        for(int i=1;i<=n;i++)
        {
            ll pro=power(i,x);
            if(pro>n)   break;
            arr.push_back(pro);
        }
        return arr;
    }
    int solve(int i, int sum, int n, int x, vector<ll>& arr, vector<vector<ll>>& dp)
    {
        int s=arr.size();
        if(sum==n)  return 1;
        if(i>=s || sum>n)    return 0;
        
        if(dp[i][sum]!=-1)  return dp[i][sum];

        int notTake=solve(i+1,sum,n,x,arr,dp)%mod;
        int take=0;
        if((arr[i]+sum)<=n)
            take+=solve(i+1,sum+arr[i],n,x,arr,dp)%mod;
        return dp[i][sum]=(notTake+take)%mod;
    }
    int numberOfWays(int n, int x) 
    {
        vector<ll> arr= calcPrefix(n,x);
        vector<vector<ll>>dp(n,vector<ll>(n,-1));
        return solve(0,0,n,x,arr,dp);
    }
};

//BRUTE: TLE
using ll=long long;
int mod=(int) 1e9+7;
class Solution {
public:
    ll power(ll n, ll x)
    {
        ll pro=1;
        for(int i=1;i<=x;i++)
            pro=pro*n;
        return pro;
    }
    vector<ll> calcPrefix(int n, int x)
    {
        vector<ll> arr;
        for(int i=1;i<=n;i++)
        {
            ll pro=power(i,x);
            if(pro>n)   break;
            arr.push_back(pro);
        }
        return arr;
    }
    int solve(int i, int sum, int n, int x, vector<ll>& arr)
    {
        int s=arr.size();
        if(sum==n)  return 1;
        if(i>=s || sum>n)    return 0;

        int notTake=solve(i+1,sum,n,x,arr)%mod;
        int take=0;
        if((arr[i]+sum)<=n)
            take+=solve(i+1,sum+arr[i],n,x,arr)%mod;
        return (notTake+take)%mod;
    }
    int numberOfWays(int n, int x) 
    {
        vector<ll> arr= calcPrefix(n,x);
        return solve(0,0,n,x,arr);
    }
};