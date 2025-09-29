class Solution {
public:
    unordered_set<string> exactSet;
    unordered_map<string,string> caseMap;
    unordered_map<string,string> vowelMap;

    string replaceVowels(string s)
    {
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u' ||
                s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
                s[i]='*';
        }
        return s;
    }
    string to_lowercase(string s)
    {
        for(char& c: s)
        {
            c=tolower(c);
        }
        return s;
    }
    string chkForMatch(string& s)
    {
        //if exact match found
        if(exactSet.count(s))
            return s;
        
        //if Capitalization error
        string lower=to_lowercase(s);
        if(caseMap.find(lower)!=caseMap.end())
            return caseMap[lower];

        //if vowels error
        string vowels=replaceVowels(lower);
        if(vowelMap.find(vowels)!=vowelMap.end())
            return vowelMap[vowels];
        
        return "";
    }
    vector<string> spellchecker(vector<string>& list, vector<string>& q) {
        exactSet.clear();
        caseMap.clear();
        vowelMap.clear();
        
        for(string word: list)
        {
            exactSet.insert(word);
            string lower=to_lowercase(word);
            if(caseMap.find(lower)==caseMap.end())
                caseMap[lower]=word;
            
            string vowels=replaceVowels(lower);
            if(vowelMap.find(vowels)==vowelMap.end())
                vowelMap[vowels]=word;
        }
        vector<string> ans;
        for(string& query: q)
        {
            ans.push_back(chkForMatch(query));
        }
        return ans;
    }
};