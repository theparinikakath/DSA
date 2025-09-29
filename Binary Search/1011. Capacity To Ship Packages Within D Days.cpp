class Solution {
public:
    int minDays(vector<int>& arr, int mid)
    {
        int sum=0,days=1;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            if(sum+arr[i]>mid)
            {
                sum=0;
                days++;
            }
            sum=sum+arr[i];
        }
        return days;
    }
    int shipWithinDays(vector<int>& arr, int k) 
    {
        int n=arr.size();
        int start=*max_element(arr.begin(),arr.end());
        int end=0;
        for(int i=0;i<n;i++)
            end+=arr[i];
        
        int ans=INT_MAX;
        //range= max elem in arr to sum of all ele in arr
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            int val=minDays(arr,mid);
            if(val<=k)
            {
                ans=mid;
                end=mid-1;
            }
            else
                start=mid+1;
        } 
        return ans;
    }
};