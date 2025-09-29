class Solution {
  public:
    string isKSortedArray(int arr[], int n, int k) 
    {
        vector<pair<int,int>>ans;
        for(int i=0;i<n;i++)
        {
            ans.push_back({arr[i],i});
        }
        sort(ans.begin(),ans.end()); //be default sorts for .first
        for(int i=0;i<n;i++)
        {
            if(abs(i-ans[i].second)>k) //atmost at k dist
                return "No";
        }
        return "Yes";
    }
};