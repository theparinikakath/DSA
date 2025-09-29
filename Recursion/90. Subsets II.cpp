class Solution {
public:
void subsets(int index,vector<int>& arr,vector<vector<int>>&ans,vector<int>&res)
{
    if(index==arr.size())
    {
        ans.push_back(res);
        return;
    }
    int nextIndex=index+1;
    while(nextIndex<arr.size() && arr[nextIndex]==arr[index])
        nextIndex++; //chking for duplicates
    subsets(nextIndex,arr,ans,res);//take
    res.push_back(arr[index]);
    subsets(index+1,arr,ans,res);//not take
    res.pop_back();
}
    vector<vector<int>> subsetsWithDup(vector<int>& arr) {
        sort(arr.begin(),arr.end()); //so that duplicates end together in sorted arr
        vector<vector<int>>ans;
        vector<int>res;
        int index=0;
        subsets(index,arr,ans,res);
        return ans;
    }
};