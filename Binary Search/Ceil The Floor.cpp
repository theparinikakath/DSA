class Solution {
  public:
    vector<int> getFloorAndCeil(int k, vector<int> &arr) {
        // code here
        int n=arr.size();
        int flr=-1,cl=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==k)
            {
                cl=arr[i];
                flr=arr[i];
            }
            else if(arr[i]>k)
                cl=min(cl,arr[i]);
            else
            {
                flr=max(flr,arr[i]);
            }
        }
        if(cl!=INT_MAX)
            return {flr,cl};
        else
            return {flr,-1};
        
        //Binary search -- TLE
        // int n=arr.size();
        // int low=0,high=n-1;
        // int flr=-1,cl=-1;
        // sort(arr.begin(),arr.end());
        // while(low<=high)
        // {
        //     int mid=(low+high)/2;
        //     if(arr[mid]>k)
        //     {
        //         cl=arr[mid];
        //         high=mid-1;
        //     }
        //     else if(arr[mid]<k)
        //     {
        //         flr=arr[mid];
        //         low=mid+1;
        //     }
        //     else //arr[mid]==k
        //     {
        //         flr=arr[mid];
        //         cl=arr[mid];
        //         return {flr,cl};
        //     }
        // }
        // return {flr,cl};
    }
};