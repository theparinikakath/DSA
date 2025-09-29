class Solution {
  public:
    vector<vector<string>> anagrams(vector<string>& arr) {
        // code here
        int n=arr.size();
        vector<vector<string>> ans;
        unordered_map<string,vector<string>>list;
        for(int i=0;i<n;i++)
        {
            string temp=arr[i];
            sort(temp.begin(),temp.end());
            list[temp].push_back(arr[i]);
        }
        for(auto i:list)
        {
            ans.push_back(i.second);
        }
        return ans;
    }
};