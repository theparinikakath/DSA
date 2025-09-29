class Solution {
  public:
  int firstOccur(vector<int>arr,int k)
  {
      int n= arr.size();
      int first=-1;
      int low=0,high=n-1;
      while(low<=high)
      {
          int mid=(low+high)/2;
          if(arr[mid]==k)
          {
              first=mid;
              high=mid-1;
          }
          else if(arr[mid]>k)
          {
              high=mid-1;
          }
          else
          {
              low=mid+1;
          }
      }
      return first;
  }
  int lastOccur(vector<int>arr,int k)
  {
      int n= arr.size();
      int last=-1;
      int low=0,high=n-1;
      while(low<=high)
      {
          int mid=(low+high)/2;
          if(arr[mid]==k)
          {
              last=mid;
              low=mid+1;
          }
          else if(arr[mid]>k)
          {
              high=mid-1;
          }
          else
          {
              low=mid+1;
          }
      }
      return last;
  }
    int countFreq(vector<int>& arr, int k) {
        // code here
        int first = firstOccur(arr, k);
        int last = lastOccur(arr, k);
        if (first == -1) 
        {
            return 0;
        }
        return {last - first + 1};
    }
};