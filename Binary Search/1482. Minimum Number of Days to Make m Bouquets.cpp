class Solution {
public:
    bool mark(int start,vector<int>&arr,int k,int m)
    {
        int n=arr.size();
        int count=0,bou=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<=start){
                count++;
                if(count==k)
                {
                    bou++;
                    count=0;
                }
            }
            else
                count=0;
        }
        if(bou>=m)  return true;
        return false;
    }
    int minDays(vector<int>& arr, int m, int k) 
    {
        int n=arr.size();
        long long flowers=1LL*m*k; //min flowers needed
        
        if(n<flowers)
            return -1;
        
        int start=*min_element(arr.begin(),arr.end());
        int end=*max_element(arr.begin(),arr.end());
        int ans=end;
       
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(mark(mid,arr,k,m))
            {
                ans=mid;
                end=mid-1;
            }
            else    start=mid+1;
        }
        return ans;
    }
};