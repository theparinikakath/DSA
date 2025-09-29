//OPTIMAL:
class Solution {
public:
    int maxCollectedFruits(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        int c1=0; //child 1
        for(int i=0;i<n;i++)
            c1+=arr[i][i];

        vector<vector<int>> vis(n,vector<int>(n,0));
        //before c2 and c3 nullifying the cells which they can never reach
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i<j && i+j<n-1)
                    vis[i][j]=0;
                else if(i>j && i+j<n-1)
                    vis[i][j]=0;
                else
                    vis[i][j]=arr[i][j];
            }
        }
        
        for(int i=1;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                //if(i==j || i>j) continue;  -- when j=i+1 no need to write this
                int left = vis[i-1][j-1];
                int right= vis[i-1][j];
                int down=0;
                if(j+1<n)
                    down= vis[i-1][j+1];
                vis[i][j]+=max({left,right,down});
            }
        }

        for(int j=1;j<n;j++)
        {
            for(int i=j+1;i<n;i++)
            {
                //if(i==j || i<j) continue;
                int left = vis[i-1][j-1];
                int right= vis[i][j-1];
                int down=0;
                if(i+1<n)
                    down= vis[i+1][j-1]; 
                vis[i][j]+=max({left,right,down});
            }
        }
        return c1+vis[n-2][n-1]+vis[n-1][n-2];
    }
};

//BETTER:
class Solution {
public:
    int n;
    int solveC2(vector<vector<int>>& arr, int i, int j, vector<vector<int>>& dp2)
    {
        if(i==j || i>j) return 0;
        if(i>=n || j>=n)    return 0;

        if(dp2[i][j]!=-1)    return dp2[i][j];

        int left = arr[i][j]+solveC2(arr,i+1,j-1,dp2);
        int right= arr[i][j]+solveC2(arr,i+1,j,dp2);
        int down= arr[i][j]+solveC2(arr,i+1,j+1,dp2); //see ques
        return dp2[i][j]=max({left,right,down});
    }
    int solveC3(vector<vector<int>>& arr, int i, int j, vector<vector<int>>& dp3)
    {
        if(i==j || i<j) return 0;
        if(i>=n || j>=n)    return 0;

        if(dp3[i][j]!=-1)    return dp3[i][j];

        int left = arr[i][j]+solveC3(arr,i-1,j+1,dp3);
        int right= arr[i][j]+solveC3(arr,i,j+1,dp3);
        int down= arr[i][j]+solveC3(arr,i+1,j+1,dp3); //see ques
        return dp3[i][j]=max({left,right,down});
    }
    int maxCollectedFruits(vector<vector<int>>& arr) 
    {
        n=arr.size();
        int c1=0; //child 1
        for(int i=0;i<n;i++)
            c1+=arr[i][i];
        
        vector<vector<int>>dp2(n,vector<int>(n,-1));
        int c2=solveC2(arr,0,n-1,dp2);

        vector<vector<int>>dp3(n,vector<int>(n,-1));
        int c3=solveC3(arr,n-1,0,dp3);

        return c1+c2+c3;
    }
};

//BRUTE:
class Solution {
public:
    int n;
    int solveC2(vector<vector<int>>& arr, int i, int j)
    {
        if(i==j || i>j) return 0;
        if(i>=n || j>=n)    return 0;

        int left = arr[i][j]+solveC2(arr,i+1,j-1);
        int right= arr[i][j]+solveC2(arr,i+1,j);
        int down= arr[i][j]+solveC2(arr,i+1,j+1); //see ques
        return max({left,right,down});
    }
    int solveC3(vector<vector<int>>& arr, int i, int j)
    {
        if(i==j || i<j) return 0;
        if(i>=n || j>=n)    return 0;

        int left = arr[i][j]+solveC3(arr,i-1,j+1);
        int right= arr[i][j]+solveC3(arr,i,j+1);
        int down= arr[i][j]+solveC3(arr,i+1,j+1); //see ques
        return max({left,right,down});
    }
    int maxCollectedFruits(vector<vector<int>>& arr) 
    {
        n=arr.size();
        int c1=0; //child 1
        for(int i=0;i<n;i++)
            c1+=arr[i][i];
        
        int c2=solveC2(arr,0,n-1);
        int c3=solveC3(arr,n-1,0);
        return c1+c2+c3;
    }
};