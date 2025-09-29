class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& arr1, vector<vector<int>>& arr2) 
    {
        vector<vector<int>> ans;
        int i=0,j=0,n=arr1.size(),m=arr2.size();
        while(i<n && j<m)
        {
            if(arr1[i][0]==arr2[j][0])
            {
                ans.push_back({arr1[i][0],arr1[i][1]+arr2[j][1]});
                i++;
                j++;
            }
            else if(arr1[i][0]<arr2[j][0])
            {
                ans.push_back(arr1[i]);
                i++;
            }
            else
            {
                ans.push_back(arr2[j]);
                j++;
            }
        }
        while(i<n)
        {
            ans.push_back(arr1[i]);
            i++;
        }
        while(j<m)
        {
            ans.push_back(arr2[j]);
            j++;
        }
        return ans;
    }
};