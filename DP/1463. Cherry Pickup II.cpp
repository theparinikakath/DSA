//MOST OPTIMAL:
class Solution {
public:
    int cherryPickup(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<int>>front(m,vector<int>(m,0));
        vector<vector<int>>curr(m,vector<int>(m,0));
        //base case when both reach the last row
        for(int j1=0;j1<m;j1++)
        {
            for(int j2=0;j2<m;j2++)
            {
                if(j1==j2)  front[j1][j2]=arr[n-1][j1];
                else    front[j1][j2]=arr[n-1][j1]+arr[n-1][j2];
            }
        }
        //tabulation starts in reverse from n-2 to 0
        for(int i=n-2;i>=0;i--)
        {
            for(int j1=0;j1<m;j1++)
            {
                for(int j2=0;j2<m;j2++)
                {
                    int maxi=-1e8;
                    for(int dj1=-1;dj1<=1;dj1++)
                    {
                        for(int dj2=-1;dj2<=1;dj2++)
                        {
                            int value=0;
                            if(j1==j2)  value=arr[i][j1];
                            else    value=arr[i][j1]+arr[i][j2];
                            if(j1+dj1<m && j1+dj1>=0 && j2+dj2<m && j2+dj2>=0)
                                value+=front[j1+dj1][j2+dj2];
                            else
                                value+=-1e8;//very small value so will not be considered for calc
                            maxi=max(maxi,value);
                        }
                    }
                    curr[j1][j2]=maxi;
                }
            }
            front=curr;
        }
        return curr[0][m-1];
    }
};

//OPTIMAL:
class Solution {
public:
    int cherryPickup(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        //we require -- int dp[n][m1][m2]
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(m,0)));
        //base case when both reach the last row
        for(int j1=0;j1<m;j1++)
        {
            for(int j2=0;j2<m;j2++)
            {
                if(j1==j2)  dp[n-1][j1][j2]=arr[n-1][j1];
                else    dp[n-1][j1][j2]=arr[n-1][j1]+arr[n-1][j2];
            }
        }
        //tabulation starts in reverse from n-2 to 0
        for(int i=n-2;i>=0;i--)
        {
            for(int j1=0;j1<m;j1++)
            {
                for(int j2=0;j2<m;j2++)
                {
                    int maxi=-1e8;
                    for(int dj1=-1;dj1<=1;dj1++)
                    {
                        for(int dj2=-1;dj2<=1;dj2++)
                        {
                            int value=0;
                            if(j1==j2)  value=arr[i][j1];
                            else    value=arr[i][j1]+arr[i][j2];
                            if(j1+dj1<m && j1+dj1>=0 && j2+dj2<m && j2+dj2>=0)
                                value+=dp[i+1][j1+dj1][j2+dj2];
                            else
                                value+=-1e8;//very small value so will not be considered for calc
                            maxi=max(maxi,value);
                        }
                    }
                    dp[i][j1][j2]=maxi;
                }
            }
        }
        return dp[0][0][m-1];
    }
};

//BETTER:
class Solution {
public:
    int helper(int n, int m, vector<vector<int>>& arr,int i,int j1,int j2,vector<vector<vector<int>>>&dp)
    {
        //base case 1: out of bounds chking
        if(j1<0 || j1>=m || j2<0 || j2>=m)  return -1e8;

        if(dp[i][j1][j2]!=-1)   return dp[i][j1][j2];

        //base case 2: return ans
        if(i==n-1)
        {
            if(j1==j2)  return arr[i][j1];//or j2 also as both r same
            else    return arr[i][j1]+arr[i][j2];
        }
        //explore all paths: total 9 combos as for every 3 movements of 1 there 
        //are 3 movements of robot 2
        int maxi=-1e8;
        for(int dj1=-1;dj1<=1;dj1++)
        {
            for(int dj2=-1;dj2<=1;dj2++)
            {
                int value=0;
                if(j1==j2)  value=arr[i][j1];
                else    value=arr[i][j1]+arr[i][j2];
                value+=helper(n,m,arr,i+1,j1+dj1,j2+dj2,dp);
                maxi=max(maxi,value);
            }
        }
        return dp[i][j1][j2]=maxi;
    }
    int cherryPickup(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return helper(n,m,arr,0,0,m-1,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int helper(int n, int m, vector<vector<int>>& arr,int i,int j1,int j2)
    {
        //base case 1: out of bounds chking
        if(j1<0 || j1>=m || j2<0 || j2>=m)  return -1e8;
        //base case 2: return ans
        if(i==n-1)
        {
            if(j1==j2)  return arr[i][j1];//or j2 also as both r same
            else    return arr[i][j1]+arr[i][j2];
        }
        //explore all paths: total 9 combos as for every 3 movements of 1 there 
        //are 3 movements of robot 2
        int maxi=-1e8;
        for(int dj1=-1;dj1<=1;dj1++)
        {
            for(int dj2=-1;dj2<=1;dj2++)
            {
                int value=0;
                if(j1==j2)  value=arr[i][j1];
                else    value=arr[i][j1]+arr[i][j2];
                value+=helper(n,m,arr,i+1,j1+dj1,j2+dj2);
                maxi=max(maxi,value);
            }
        }
        return maxi;
    }
    int cherryPickup(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        return helper(n,m,arr,0,0,m-1);
    }
};