class Solution {
  public:
    bool canPaint(int mid,vector<int>& arr, int k)
    {
        int n=arr.size();
        int sum=0,count=1;
        for(int i=0;i<n;i++)
        {
            if(sum+arr[i]>mid)
            {
                count++;
                sum=arr[i];
            }
            else    sum+=arr[i];
        }
        if(count<=k)    return true;
        return false;
    }
    int minTime(vector<int>& arr, int k) 
    {
        int n=arr.size();
        int start=*max_element(arr.begin(),arr.end());
        int end=0;
        for(int i=0;i<n;i++)
            end+=arr[i];
        
        int ans=0;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(canPaint(mid,arr,k)==true)
            {
                ans=mid;
                end=mid-1;
            }
            else    start=mid+1;
        }
        return ans;
    }
};