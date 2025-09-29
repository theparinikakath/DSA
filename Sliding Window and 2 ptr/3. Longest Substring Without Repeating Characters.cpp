LEETCODE: Taking all ASCII characters so minor change in chking arr[right]
class Solution {
public:
    int lengthOfLongestSubstring(string arr) {
        // code here
        vector<int>mp(256,-1);
        int n=arr.size();
        int ans=0;
        int left=0;
        for(int right=0;right<n;right++)
        {
            if(mp[arr[right]]!=-1)
            {
                left=max(left,mp[arr[right]]+1);
            }
            mp[arr[right]]=right;
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};


GFG:
//OPTIMAL - Constant space- use vector array
class Solution {
  public:
    int longestUniqueSubstr(string &arr) {
        // code here
        vector<int>mp(26,-1);
        int n=arr.size();
        int ans=0;
        int left=0;
        for(int right=0;right<n;right++)
        {
            int c=arr[right]-'a';
            if(mp[c]!=-1)
            {
                left=max(left,mp[c]+1);
            }
            mp[c]=right;
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};

//BRUTE - using O(N) Time and O(N) Space
class Solution {
  public:
    int longestUniqueSubstr(string &arr) {
        // code here
        unordered_map<char,int>mp;
        int n=arr.size();
        int ans=0;
        int left=0,right=0;
        while(right<n)
        {
            mp[arr[right]]++;
            while(mp[arr[right]]>1)
            {
                mp[arr[left]]--;
                left++;
            }
            ans=max(ans,right-left+1);
            right++;
        }
        return ans;
    }
};