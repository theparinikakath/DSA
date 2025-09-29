//OPTIMAL:
class Solution {
public:
    int solve(vector<int>&arr,int k,int x)
    {
        int n=arr.size();
        int left=0,count=0;
        while(left<n)
        {
            if(arr[left]<=x)
            {
                count++;
                left+=2;
            }
            else    left++;
        }
        return count;
    }
    int minCapability(vector<int>& arr, int k) {
        int n=arr.size();
        int ans=0;
        int low=*min_element(arr.begin(),arr.end());
        int high=*max_element(arr.begin(),arr.end());
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int count=solve(arr,k,mid);
            if(count>=k)
            {
                ans=mid;
                high=mid-1;
            }
            else    low=mid+1;
        }
        return ans;
    }
};