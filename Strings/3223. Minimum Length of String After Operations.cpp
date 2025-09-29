class Solution {
public:
    int minimumLength(string s) {
        int n=s.size();
        if(n<=2)
            return n;
        vector<int>mp(26,0);
        for (char c : s)
            mp[c - 'a']++;
        int count=0;
        for(int i=0;i<26;i++)
        {
            //iterate through the vector
            if(mp[i]%2==0) // even
            {
                count+=min(2,mp[i]);
            }
            else //if(mp[s[i]]>2 and mp[s[i]]%2==1) -- odd
                count+=1;
        }
        return count;
    }
};