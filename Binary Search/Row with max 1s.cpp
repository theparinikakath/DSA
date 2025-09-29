class Solution {
  public:
    int lowerBound(vector<int>arr,int k)
    {
      int n=arr.size();
      int low=0,high=n-1;
      int ans=n;
      while(low<=high)
      {
        int mid=(low+high)/2;
        if(arr[mid]>=k)
        {
           ans=mid;
           high=mid-1;
        }
        else
        {
            low=mid+1;
        }
      }
      return ans; 
    }
    int rowWithMax1s(vector<vector<int>> &arr) {
        // code here
        //use lower bound
        int n=arr.size();
        int m=arr[0].size();
        int count_max=0;
        int index=-1;
        for(int i=0;i<n;i++)
        {
            int count=m-lowerBound(arr[i],1);
            if(count>count_max)
            {
                count_max=count;
                index=i;
            }
        }
        return index;
    }
};