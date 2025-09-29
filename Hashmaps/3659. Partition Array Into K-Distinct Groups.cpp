class Solution {
public:
    bool partitionArray(vector<int>& arr, int k) {
        int n=arr.size();
        if(n%k!=0)  return false;

        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
            mp[arr[i]]++;

        int g=n/k;
        for(auto ch: mp)
        {
            if(ch.second>g) return false;
        }
        return true;
    }
};