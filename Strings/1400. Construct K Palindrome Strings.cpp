//OPTIMAL- SAME TIME BUT CONSTANT SPACE O(26) USING ARRAY VECTOR
class Solution {
public:
    bool canConstruct(string s, int k) {
        int n=s.size();
        if(n<k)
            return false;
        if(n==k)
            return true;
        int c=0;//count of odd chars
        vector<int>mp(26,0);
        for(int i=0;i<n;i++)
        {
            mp[s[i]-'a']++;
        }
        for(int i=0;i<26;i++)
        {
            if(mp[i]&1)// is mp[i]%2==1?
                c++;
        }
        if(c<=k)
            return true;
        return false;
    }
};

//BRUTE- EXTRA SPACE USING HASHMAPS