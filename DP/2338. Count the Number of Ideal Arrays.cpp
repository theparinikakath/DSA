

//BETTER:


//BRUTE:
#define mod 100000007
class Solution {
public:
    int solve(int n,int maxVal,int i,int count)
    {
        if(i>maxVal || count>n)    return 0;
        if(count==n)    return 1;
        long long ans=0;
        for(int j=1;i*j<=maxVal;j++)
        {
            ans=(ans+solve(n,maxVal,i*j,count+1))%mod;
        }
        return ans;
    }
    int idealArrays(int n, int maxVal) {
        long long ans=0;
        for(int i=1;i<=maxVal;i++)
        {
            ans=(ans+solve(n,maxVal,i,1))%mod;
        }
        return (int)ans;
    }
};