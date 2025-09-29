class Solution {
public:
    bool solve(int mid,vector<int>& arr,int p)
    {
        int n=arr.size();
        int count=0,i=0;
        while(i<n-1)
        {
            if(arr[i+1]-arr[i]<=mid)
            {
                count++;
                i+=2;
            }
            else    
                i++;
        }
        if(count>=p)    return true;
        return false;
    }
    int minimizeMax(vector<int>& arr, int p) {
        int n=arr.size();
        sort(arr.begin(),arr.end());

        int ans=0;
        int l=0,r=arr[n-1]-arr[0];
        while(l<=r)
        {
            int mid=l+(r-l)/2;
            if(solve(mid,arr,p))
            {
                ans=mid;
                r=mid-1;
            }
            else
                l=mid+1;
        }
        return ans;
    }
};