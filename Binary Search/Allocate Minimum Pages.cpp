class Solution {
  public:
    bool canAllocate(int mid,vector<int> &arr, int k)
    {
        int n=arr.size();
        int count=1;
        int sum=arr[0];
        for(int i=1;i<n;i++)
        {
            if(sum+arr[i]>mid)
            {
                count++;
                sum=arr[i];
            }
            else sum+=arr[i];
        }
        if(count<=k) return true;
        return false;
    }
    int findPages(vector<int> &arr, int k) 
    {
        int n=arr.size();
        if(n<k) return -1;
        
        //Books must be allocated in contiguous order.
        //so dont sort
        
        int start=*max_element(arr.begin(),arr.end()); 
        //Because one student must get at least one book
        int end=0;
        for(int i=0;i<n;i++)
            end+=arr[i];
        
        int ans=-1;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(canAllocate(mid,arr,k))
            {
                ans=mid;
                end=mid-1;//minimise the ans
            }
            else    start=mid+1;
        }
        return ans;
    }
};