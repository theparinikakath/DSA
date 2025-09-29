class Solution {
  public:
    bool minStalls(int mid,vector<int> &arr,int k)
    {
        int n=arr.size();
        int count=1;
        int curr=arr[0];
        for(int i=1;i<n;i++)
        {
            if(arr[i]-curr>=mid){
                count++;
                curr=arr[i];
            }
        }
        if(count>=k)    return true;
        return false;
    }
    int aggressiveCows(vector<int> &arr, int k) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int start=1,end=arr[n-1];
        int ans=0;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            bool stalls=minStalls(mid,arr,k);
            if(stalls==true)
            {
                ans=mid;
                start=mid+1;//chk for greater value
            }
            else
                end=mid-1;
        }
        return ans;
    }
};