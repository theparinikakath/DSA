//OPTIMAL
class Solution {
public:
    bool isVowel(char c) {
        return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
    };
    vector<int> vowelStrings(vector<string>& words,vector<vector<int>>& queries) 
    {
        int n = words.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            string word = words[i];
            char firstChar = word.front();
            char lastChar = word.back();
            if (isVowel(firstChar) && isVowel(lastChar))
                prefix[i + 1] = prefix[i] + 1;
            else
                prefix[i + 1] = prefix[i];
        }
        int q = queries.size();
        vector<int> ans;
        for (int i = 0; i < q; i++) {
            int l = queries[i][0];
            int r = queries[i][1];
            int count = prefix[r + 1] - prefix[l];
            ans.push_back(count);
        }
        return ans;
    }
};

//BRUTE
class Solution {
public:
    vector<int> vowelStrings(vector<string>& words,vector<vector<int>>& queries) 
    {
        vector<int> result;
        int q = queries.size();

        for (int first = 0; first < q; first++) 
        {
            int count = 0;
            int low = queries[first][0];
            int high = queries[first][1];

            for (int i = low; i <= high; i++) 
            {
                string word = words[i];
                char firstChar = word.front();
                char lastChar = word.back();
                if ((firstChar == 'a' || firstChar == 'e' || firstChar == 'i' ||
                     firstChar == 'o' || firstChar == 'u') &&
                    (lastChar == 'a' || lastChar == 'e' || lastChar == 'i' ||
                     lastChar == 'o' || lastChar == 'u')) {
                    count++;
                }
            }
            result.push_back(count);
        }

        return result;
    }
};