class Solution {
public:
    int maxDifference(string s) {
        int n=s.size();

        unordered_map<char,int>mp;
        int odd=0,even=INT_MAX;
        for(int i=0;i<n;i++)
            mp[s[i]]++;
        
        for(auto it:mp)
        {
            if(it.second%2==0)//even
                even=min(even,it.second);
            else //odd
                odd=max(odd,it.second);
        }
        return (odd-even);
    }
};