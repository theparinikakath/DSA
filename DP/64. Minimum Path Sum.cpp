In grid DP, we build the solution from the top-left because 
it depends on previously computed values from above and left.
//MOST OPTIMAL:
class Solution {
public:
    int minPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<int>prev(m,0);
        for(int i=0;i<n;i++)
        {
            vector<int>curr(m,0);
            for(int j=0;j<m;j++)
            {
                if(i==0 && j==0)    curr[j]=arr[0][0];
                else{
                    int up=1e9,left=1e9;
                    if(i>0) up=arr[i][j]+prev[j];
                    if(j>0) left=arr[i][j]+curr[j-1];
                    curr[j]=min(up,left);
                }
            }
            prev=curr;
        }
        return prev[m-1];
    }
};
//vector<vector<int>> dp(rows, vector<int>(cols, initial_value));
//cout<<i<<"=i: "<<down<<" "<<right<<" - j="<<j<<endl;

//OPTIMAL:
class Solution {
public:
    int minPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 && j==0)    dp[i][j]=arr[0][0];
                else{
                    int up=1e9,left=1e9;
                    if(i>0) up=arr[i][j]+dp[i-1][j];
                    if(j>0) left=arr[i][j]+dp[i][j-1];
                    dp[i][j]=min(up,left);
                }
            }
        }
        return dp[n-1][m-1];
    }
};
//vector<vector<int>> dp(rows, vector<int>(cols, initial_value));
//cout<<i<<"=i: "<<down<<" "<<right<<" - j="<<j<<endl;

//BETTER:
class Solution {
public:
    int solve(vector<vector<int>>&arr,int i,int j,int n,int m,vector<vector<int>>&dp)
    {
        if(i>=n || j>=m)    return 1e9; //returning a very large value to indicate we hv moved out of bounds
        if(dp[i][j]!=-1)    return dp[i][j];
        if(i==n-1 && j==m-1)    return arr[i][j];//reached last cell
        
        int down=arr[i][j]+solve(arr,i+1,j,n,m,dp);
        int right=arr[i][j]+solve(arr,i,j+1,n,m,dp);
        return dp[i][j]=min(down,right);
    }
    int minPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return solve(arr,0,0,n,m,dp);
    }
};
//vector<vector<int>> dp(rows, vector<int>(cols, initial_value));
//cout<<i<<"=i: "<<down<<" "<<right<<" - j="<<j<<endl;

//BRUTE: RECURSION : TLE
class Solution {
public:
    int solve(vector<vector<int>>&arr,int i,int j,int n,int m)
    {
        if(i>=n || j>=m)    return 1e9; //returning a very large value to indicate we hv moved out of bounds
        if(i==n-1 && j==m-1)    return arr[i][j];//reached last cell
        //cout<<i<<"=i: "<<down<<" "<<right<<" - j="<<j<<endl;
	int down=arr[i][j]+solve(arr,i+1,j,n,m);
        int right=arr[i][j]+solve(arr,i,j+1,n,m);
        return min(down,right);
    }
    int minPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        return solve(arr,0,0,n,m);
    }
};
