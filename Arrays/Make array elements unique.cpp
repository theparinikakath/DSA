
class Solution {
  public:
    int minIncrements(vector<int>& arr) {
        // Code here
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int c=0;
        for(int i=1;i<n;i++)
        {
            if(arr[i-1]>=arr[i])
            {
                c+=arr[i-1]-arr[i]+1;
                arr[i]=arr[i-1]+1;
            }
        }
        return c;
    }
};