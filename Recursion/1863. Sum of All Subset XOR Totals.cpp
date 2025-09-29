class Solution {
public:
    int solve(vector<int>& arr,int n,int sum,int i)
    {
        if(i>=n)    return sum;
        int take=solve(arr,n,sum^arr[i],i+1);
        int notTake=solve(arr,n,sum,i+1);
        return take+notTake;
    }
    int subsetXORSum(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,n,0,0);
    }
};