//MOST OPTIMAL : SPACE OPTIMISED TABULATION
class Solution {
  public:
    int maximumPoints(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<int>prev(3);
        vector<int>curr(3,0);
        prev[0]=arr[0][0];
        prev[1]=arr[0][1];
        prev[2]=arr[0][2];
        for(int i=1;i<n;i++)
        {
            curr[0]=arr[i][0]+max(prev[1],prev[2]);
            curr[1]=arr[i][1]+max(prev[0],prev[2]);
            curr[2]=arr[i][2]+max(prev[0],prev[1]);
            prev[0]=curr[0];
            prev[1]=curr[1];
            prev[2]=curr[2];
        }
        return max({prev[0],prev[1],prev[2]});
        //take max of last row for gaining max points
    }
};
//explained below
//if we take 2nd element in ith row for eg the in the prev row we must have taken 
//either 0th or 1st column so adding the points of this row's 2nd to
//the max of prev row's 0th or 1st column

//TABULATION: TAKES O(N) SPACE AND O(N) TIME
class Solution {
  public:
    int maximumPoints(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(3,0));
        dp[0][0]=arr[0][0];
        dp[0][1]=arr[0][1];
        dp[0][2]=arr[0][2];
        for(int i=1;i<n;i++)
        {
            dp[i][0]=arr[i][0]+max(dp[i-1][1],dp[i-1][2]);
            dp[i][1]=arr[i][1]+max(dp[i-1][0],dp[i-1][2]);
            dp[i][2]=arr[i][2]+max(dp[i-1][0],dp[i-1][1]);//explained below
            //if we take 2nd element in ith row for eg the in the prev row we must have taken 
            //either 0th or 1st column so adding the points of this row's 2nd to
            //the max of prev row's 0th or 1st column
        }
        return max({dp[n-1][0],dp[n-1][1],dp[n-1][2]});
        //take max of last row for gaining max points
    }
};