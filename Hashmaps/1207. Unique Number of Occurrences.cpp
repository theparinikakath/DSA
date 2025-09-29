class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }
        set<int> st;
        for(auto& ch:mp)
        {
            int val=ch.second;
            if(st.find(val)!=st.end())
                return false;
            else
                st.insert(val);
        }
        return true;
    }
};