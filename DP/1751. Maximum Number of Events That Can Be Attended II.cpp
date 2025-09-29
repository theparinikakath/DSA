/MOST OPTIMAL:
not possible for this ques

//OPTIMAL:
class Solution {
public:
    static bool comparator(vector<int>& a, vector<int>& b)
    {
        return a[0]<b[0];
    } 
    //bcs the array is sorted so we can do bs
    int binarySearch(int currEnd, vector<vector<int>>& arr)
    {
        int n=arr.size();
        int start=0,end=n-1; //start n end r indexes of arr
        int ans=n;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(arr[mid][0]>currEnd)
            {
                ans=mid;
                end=mid-1;
            }
            else start=mid+1;
        }
        return ans;
    }
    int maxValue(vector<vector<int>>& arr, int j) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end(),comparator);//sort by start day in asc order
        
        vector<vector<int>>dp(n+1,vector<int>(j+1,0));
        for(int i=n-1;i>=0;i--)
        {
            for(int k=1;k<=j;k++)
            {
                int notTake=dp[i+1][k];

                int next=binarySearch(arr[i][1],arr);
                int take=arr[i][2]+dp[next][k-1];

                dp[i][k]=max(take,notTake);
            }
        }
        return dp[0][j];
    }
};

//BETTER:
class Solution {
public:
    static bool comparator(vector<int>& a, vector<int>& b)
    {
        return a[0]<b[0];
    } 
    //bcs the array is sorted so we can do bs
    int binarySearch(int currEnd, vector<vector<int>>& arr)
    {
        int n=arr.size();
        int start=0,end=n-1; //start n end r indexes of arr
        int ans=n;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(arr[mid][0]>currEnd)
            {
                ans=mid;
                end=mid-1;
            }
            else start=mid+1;
        }
        return ans;
    }
    int solve(int i, int k, vector<vector<int>>& arr, vector<vector<int>>& dp)
    {
        int n=arr.size();
        if(i>=n || k==0)    return 0;
        
        if(dp[i][k]!=-1)    return dp[i][k];

        int notTake=solve(i+1,k,arr,dp);

        int next=binarySearch(arr[i][1],arr);
        int take=arr[i][2]+solve(next,k-1,arr,dp);

        return dp[i][k]=max(take,notTake);
    }
    int maxValue(vector<vector<int>>& arr, int k) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end(),comparator);//sort by start day in asc order
        
        vector<vector<int>>dp(n,vector<int>(k+1,-1));
        return solve(0,k,arr,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    static bool comparator(vector<int>& a, vector<int>& b)
    {
        return a[0]<b[0];
    }
    int solve(int i,int next,vector<vector<int>>& arr, int k)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int notTake=solve(i+1,next,arr,k);
        int take=0;
        if(arr[i][0]>next && k>0)
            take+=arr[i][2]+solve(i+1,arr[i][1],arr,k-1);

        return max(take,notTake);
    }
    int maxValue(vector<vector<int>>& arr, int k) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end(),comparator);//sort by start day in asc order
        
        return solve(0,0,arr,k);
    }
};