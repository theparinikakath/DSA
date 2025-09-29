//OPTIMAL : Tabulation
class Solution {
public:
    int climbStairs(int n) {
        if(n<=3)  return n;
        int prev=1,curr=2,next;
        for(int i=3;i<=n;i++)
        {
            next=prev+curr;
            prev=curr;
            curr=next;
        }
        return next;
    }
};

//BETTER : Uses extra space - Memoization
class Solution {
public:
    int climbStairs(int n) {
        if(n<=3)  return n;
        vector<int>dp(n+1);
        dp[1]=1;dp[2]=2;
        for(int i=3;i<=n;i++)
        {
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};

//BRUTE: TLE
class Solution {
public:
    int climbStairs(int n) {
        if(n<=3)  return n;
        int left=climbStairs(n-1);
        int right=climbStairs(n-2);
        return left+right;
    }
};