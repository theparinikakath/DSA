class Solution {
public:
    bool isVowel(char c)
    {
        return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
    }
    int countVowelSubstrings(string arr) {
        int n=arr.size();
        int count=0;
        for (int i = 0; i < n; i++) {
            unordered_set<char> vowels;
            for (int j = i; j < n; j++) 
            {
                if (!isVowel(arr[j])) 
                    break;
                vowels.insert(arr[j]);
                if (vowels.size() == 5) 
                    count++; 
            }
        }
        return count;
    }
};