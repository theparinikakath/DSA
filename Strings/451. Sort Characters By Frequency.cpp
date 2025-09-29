//OPTIMAL - BUCKET SORTING
class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        vector<vector<char>> buckets(n + 1); // There can't be more than 'n' characters of the same frequency
        unordered_map<char, int> freqMap;

        // Count frequencies of each character
        for (char c : s) {
            freqMap[c]++;
        }

        // Fill the buckets based on frequencies
        for (const auto& entry : freqMap) {
            buckets[entry.second].push_back(entry.first);
        }

        // Build the result string based on the buckets
        string result = "";
        for (int i = n; i >= 1; --i) { // Iterate from higher to lower frequencies
            if (!buckets[i].empty()) {
                for (char c : buckets[i]) {
                    result.append(i, c); // Append the character 'i' times
                }
            }
        }
        return result;
    }
};


//BETTER - HASHMAPS
class Solution {
public:
    string frequencySort(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            if(mp.count(s[i]))
                mp[s[i]]++;
            else
                mp[s[i]]=1;
        }
        auto cmp=[&](char a,char b)
        {
            if(mp[a]==mp[b])
                return a<b;
            return mp[a]>mp[b];
        };
        sort(s.begin(),s.end(),cmp);
        return s;
    }
};
