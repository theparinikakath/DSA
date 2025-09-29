class Solution {
public:
    bool isValid(int i,int j,int n,int m)
    {
        if(i>=0 && i<n && j>=0 && j<m)
            return true;
        return false;
    }
    int dfs(int i,int j,vector<vector<int>>& arr)
    {
        int n=arr.size();
        int m=arr[0].size();
        if(!isValid(i,j,n,m) || arr[i][j]<=0 )
            return 0;
        int sum=arr[i][j];
        arr[i][j]=0;//mark as visited
        sum+=dfs(i-1,j,arr);
        sum+=dfs(i,j-1,arr);
        sum+=dfs(i+1,j,arr);
        sum+=dfs(i,j+1,arr);
        return sum; //add all adj elements
    }
    int findMaxFish(vector<vector<int>>& arr) {
        int maxSum=0;
        int n=arr.size();
        int m=arr[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(arr[i][j]>0)
                    maxSum=max(maxSum,dfs(i,j,arr));
            }
        }
        return maxSum;
    }
};