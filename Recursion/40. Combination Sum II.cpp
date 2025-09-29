//OPTIMAL
class Solution {
public:
    void isCombination(vector<int>&arr,int i,vector<int>&res,vector<vector<int>>&ans, int target)
    {
        int n=arr.size();
        if(target==0)
        {
            ans.push_back(res);
            return;
        }
        //only 2 cases- take or not take (any element)
        for(int j=i;j<n;j++)
        {
            if(j>i && arr[j]==arr[j-1]) continue;
            if(arr[j]>target) break;
            res.push_back(arr[j]);
            isCombination(arr,j+1,res,ans,target-arr[j]);//include 1 time
            res.pop_back(); //dont include arr[j]
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int>res;
        sort(arr.begin(),arr.end());
        isCombination(arr,0,res,ans,target);
        return ans;
    }
};

/* 
for test case 1: arr=[10,1,2,7,6,1,5] target=8
after sorting arr=[1,1,2,5,6,7,10]
At start = 1, j = 1, arr[1] = 1, -- for 2nd 1 (at index=1)
but j == i, so j > i is false, and the check is skipped.
*/


//Brute - use extra space of sets to store distinct combinations and dont sort the array
