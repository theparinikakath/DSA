//OPTIMAL
class Solution {
  public:
  int upperBound(vector<int> &arr, int k){
        int n=arr.size();
        int low=0,high=n-1;
        int ans=n;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]>k)
            {
                ans=mid;
                high=mid-1;
            }
            else //if(arr[mid]=<k)
            {
                low=mid+1;
            }
           
        }
        return ans;
    }
    int blackbox(vector<vector<int>> arr,int x)
    {
        int count=0;//count of elements less than equal to x
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            count+=upperBound(arr[i],x);
        }
        return count;
    }
    int median(vector<vector<int>> &arr) {
        int n=arr.size();
        int m=arr[0].size();
        int low=INT_MAX,high=INT_MIN;
          for(int i=0;i<n;i++)
          {
             low=min(low,arr[i][0]);
             high=max(high,arr[i][m-1]);
          }
          int requested=(n*m)/2;
          while(low<=high)
          {
              int mid=(low+high)/2;
              int smallerEquals=blackbox(arr,mid);
              if(smallerEquals<=requested)
                low=mid+1;
              else
                high=mid-1;
          }
          return low;
    }
};


//BRUTE
class Solution {
  public:
    int median(vector<vector<int>> &arr) {
        // code here
        vector<int>ans;
        int n=arr.size();
        int m=arr[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                ans.push_back(arr[i][j]);
            }
        }
        sort(ans.begin(),ans.end());
        int p=ans.size();
        int med=ans[p/2];
        return med;
    }
};