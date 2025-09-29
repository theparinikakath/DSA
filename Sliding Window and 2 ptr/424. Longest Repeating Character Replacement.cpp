class Solution {
public:
    int characterReplacement(string arr, int k) {
        int n=arr.size();
        int c=0;
        unordered_map<char,int>mp;
        int i=0,j=0,maxFreq=0;
        while(j<n)
        {
            mp[arr[j]]++;
            maxFreq=max(maxFreq,mp[arr[j]]);
            while((j-i+1)-maxFreq>k && i<n) 
            { //j-i+1 generates a new val every time i moves
                mp[arr[i]]--;
                if(mp[arr[i]]==0)
                    mp.erase(arr[i]);
                i++;
            }
            if((j-i+1)-maxFreq<=k)
                c=max(c,j-i+1);
            j++;
        }
        return c;
    }
};