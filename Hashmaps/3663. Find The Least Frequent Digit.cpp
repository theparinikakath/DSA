class Solution {
public:
    int getLeastFrequentDigit(int n) {
        string str=to_string(n);
        unordered_map<char,int>mp;
        int m=str.size();
        for(int i=0;i<m;i++)
            {
                mp[str[i]-'0']++;
            }
        int mini=10;
        int freq=INT_MAX;
        for(auto& ch: mp)
            {
                int digit=ch.first;
                int f=ch.second;
                if(f<freq || (f==freq && mini>digit)){
                    freq=f;
                    mini=digit;
                }
            }
        return mini;
    }
};