//OPTIMAL
class Solution {
public:
    int countPrefixSuffixPairs(vector<string>& words) {
        unordered_map<string, int> prefixMap, suffixMap;
        int count = 0;

        // Populate prefix and suffix maps
        for (const string& word : words) {
            int len = word.size();
            for (int i = 1; i <= len; i++) {
                // Add all prefixes and suffixes to their respective maps
                prefixMap[word.substr(0, i)]++;
                suffixMap[word.substr(len - i, i)]++;
            }
        }

        // Count valid prefix-suffix pairs
        for (const string& word : words) {
            if (prefixMap[word] > 0 && suffixMap[word] > 0) {
                // Subtract 1 for the current word itself if necessary
                count += (prefixMap[word] + suffixMap[word] - 1);
            }
        }

        return count / 2; // Each pair is counted twice, so divide by 2
    }
};


//BETTER- Only a small change with substr function
class Solution {
public:
    bool isPrefixAndSuffix(string str1,string str2)
    {
        int n=str1.size();
        int m=str2.size();
        if(m<n)
            return false;
        for(int i=0;i<n;i++)
        {
            if(str2[i]!=str1[i])
                return false;
        }
        for(int i=0;i<n;i++)
        {
            if(str2[m-n+i]!=str1[i])
                return false;
        }
        return true;
    }
    int countPrefixSuffixPairs(vector<string>& words) {
        int n=words.size();
        int c=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i<j && isPrefixAndSuffix(words[i],words[j]))
                    c++;
            }
        }
        return c;
    }
};

//BRUTE:
class Solution {
public:
    bool isPrefixAndSuffix(string str1,string str2)
    {
        int n=str1.size();
        int m=str2.size();
        if(m<n)
            return false;
        bool isPrefix=(str2.substr(0,n)==str1); //substr(position,length)
        bool isSuffix=(str2.substr(m-n,n)==str1);
        return isPrefix && isSuffix;
    }
    int countPrefixSuffixPairs(vector<string>& words) {
        int n=words.size();
        int c=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i<j && isPrefixAndSuffix(words[i],words[j]))
                    c++;
            }
        }
        return c;
    }
};