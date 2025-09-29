//Optimal - Time O(n) space=O(1)-fixed size of hashmap
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        int n=s.size();
        vector<int>mp(26,0); //26 total no of elements in mp, initial value of each is 0
        for(int i=0;i<n;i++)
        {
            mp[s[i]- 'a']++;
            mp[t[i]- 'a']--;
        }
        for(int i=0;i<mp.size();i++)
        {
            if(mp[i]!=0)
                return false;
        }
        return true;
    }
};

//Brute - Time O(nlogn) space=O(1)
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return s == t;
    }
};