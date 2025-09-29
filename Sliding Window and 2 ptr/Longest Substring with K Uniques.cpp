//OPTIMAL
class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // your code here
        int n=s.size();
        int maxlen=-1;
        unordered_map<char,int>mp;
        int left=0,right=0;
        while(right<n)
        {
            mp[s[right]]++;
            while(mp.size()>k){
                mp[s[left]]--;
                if(mp[s[left]]==0)
                    mp.erase(s[left]);
                left++;
            }
            if(mp.size()==k)
                maxlen=max(maxlen,right-left+1);
            right++;
        }
        return maxlen;
    }
};

//BRUTE
class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // your code here
        int n=s.size();
        int maxlen=-1;
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            mp.clear();
            for(int j=i;j<n;j++)
            {
                mp[s[j]]++;
                if(mp.size()==k)
                    maxlen=max(maxlen,j-i+1);
                else if(mp.size()>k)
                        break;
            }
        }
        return maxlen;
    }
};