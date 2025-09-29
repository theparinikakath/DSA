class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& arr, int k) {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        if(n%3!=0)  return {};
        vector<vector<int>> ans;
        for(int i=0;i<n;i+=3)
        {
            if(arr[i+2]-arr[i]<=k)
            {
                ans.push_back({arr[i],arr[i+1],arr[i+2]});
            }
            else
                return {}; 
        }
        return ans;
    }
};
/*
{}->means no valid groups
{{}}->means there is 1 valid grp with no elements
*/