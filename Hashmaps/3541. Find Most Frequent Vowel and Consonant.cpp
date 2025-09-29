class Solution {
public:
    int maxFreqSum(string s) {
        int n=s.size();
        unordered_map<char,int> vowels;
        unordered_map<char,int> conso;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
                vowels[s[i]]++;
            else
                conso[s[i]]++;
        }
        int v=0,c=0;
        for(auto ch: vowels)
        {
            v=max(v,ch.second);
        }
        for(auto ch: conso)
        {
            c=max(c,ch.second);
        }
        return (v+c);
    }
};