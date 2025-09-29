class Solution {
public:
    int minDeletions(string s) {
        int n=s.size();

        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[s[i]]++;
        }
        vector<int>freq;
        for(auto &ch:mp)
        {
            freq.push_back(ch.second);//push all freq in the vector
        }
        sort(freq.begin(),freq.end(),greater<int>());

        int count=0;
        for(int i=0;i<freq.size()-1;i++)
        {
            while(freq[i+1]>=freq[i] && freq[i+1]>0)
            {
                count++;
                freq[i+1]--;
            }
        }
        return count;
    }
};