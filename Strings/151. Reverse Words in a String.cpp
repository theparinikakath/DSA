class Solution {
public:
    string reverseWords(string s) {
        int n=s.length();
        string ans="";
        int i=0;
        while (i < n) 
        {
            // Skip leading spaces
            while (i < n && s[i] == ' ') {
                i++;
            }
            if (i >= n) break;

            int j = i + 1;
            // Find the end of the current word
            while (j < n && s[j] != ' ') {
                j++;
            }
            string word=s.substr(i,j-i);
            if(!ans.empty())
                ans=word + " "+ans;
            else
                ans = word;
            i=j+1;
        }
        return ans;
    }
};