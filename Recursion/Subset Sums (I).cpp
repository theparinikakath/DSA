class Solution {
    private:
    void solve(int index,int sum,vector<int>&arr,vector<int>&ans)
    {
        int n=arr.size();
        if(index>=n)
        {
            ans.push_back(sum);
            return;
        }
        solve(index+1,sum+arr[index],arr,ans); //take an element
        solve(index+1,sum,arr,ans); //dont take an element
    }
  public:
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        vector<int>ans;
        solve(0,0,arr,ans);
        return ans;
    }
};