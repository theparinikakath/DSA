//OPTIMAL:
class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m>n) return "";
        int minCount=INT_MAX,start=0;
        unordered_map<char,int>mp;
        //insert all t ele in map
        for(int j=0;j<m;j++)
            mp[t[j]]++;
        
        //traverse thru s to chk for valid window now
        int i=0,j=0,c=0;
        while(j<n)
        {
            if(mp[s[j]]>0)  c++;
            mp[s[j]]--;
            while(c==m)//if 1 valid window is found keep shrinking to find the min window
            {
                if(j-i+1<minCount)
                {
                    minCount=j-i+1;
                    start=i;
                }
                mp[s[i]]++;
                if(mp[s[i]]>0)  c--;//not a valid window
                i++;
            }
            j++;
        }
        if(minCount==INT_MAX)
            return "";
        string ans=s.substr(start,minCount);
        return ans;
    }
};

//BRUTE: TLE
class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m>n) return "";
        int minCount=INT_MAX,start=0;
        for(int i=0;i<n;i++)
        {
            unordered_map<char,int>mp;
            for(int j=0;j<m;j++)
                mp[t[j]]++;
            int c=0,j;
            for(j=i;j<n;j++)
            {
                if(mp[s[j]]>0)  c++;
                mp[s[j]]--;
                if(c==m)    break;//match found so dont move ahead
            }
            if(c==m){
                if(minCount>j-i+1){
                    minCount=j-i+1;
                    start=i;//for keeping a track frm where the min window started
                }
            }
        }
        if(minCount==INT_MAX)
            return "";
        string ans=s.substr(start,minCount);
        return ans;
    }
};