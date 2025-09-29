int circularSubarraySum(vector<int> &arr) {
        // your code here
        int n=arr.size();
        int total=0;
        int globalmin=arr[0],globalmax=arr[0];
        int currmax=0,currmin=0;
        for(int i=0;i<n;i++)
        {
            currmax=max(arr[i],currmax+arr[i]);
            globalmax=max(globalmax,currmax);
            currmin=min(arr[i],currmax+arr[i]);
            globalmin=min(currmin,globalmin);
            
            total=total+arr[i];
        }
        if(globalmax<0)
            {
                return globalmax;
            }
            else
            {
                return max(globalmax,total-globalmin);
            }
    }