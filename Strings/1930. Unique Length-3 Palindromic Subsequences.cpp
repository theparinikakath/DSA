//OPTIMAL
class Solution {
    #define pii pair<int,int>
public:
    int countPalindromicSubsequence(string s) {
        int n=s.size();
        unordered_map<char,pii>mp;
        for(int i=0;i<n;i++)
        {
            if(mp.count(s[i]))
            {
                mp[s[i]].second=i;
            }
            else //char is not in the map
            {
                mp[s[i]]={i,i};
            }
        }
        //To find unique elements between first and last elements from map
        int count=0;
        for(auto [character,range]:mp)
        {
            if(range.first==range.second)
                continue;
            unordered_set<char> unique_characters(s.begin() + range.first + 1, s.begin() + range.second);
            count += unique_characters.size();
        }
        return count;
    }
};

//BETTER
class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n=s.size();
        set<string>st; //set stores only unique
        for(int j=1;j<n-1;j++)
        {
            set<char>leftChars,rightChars;
            for(int i=0;i<j;i++)
            {
                leftChars.insert(s[i]);
            }
            for(int k=j+1;k<n;k++)
            {
                rightChars.insert(s[k]);
            }
            for(char left:leftChars)
            {
                for(char right:rightChars)
                {
                    if(left==right)
                    {
                        string palindrome={left,s[j],right};
                        st.insert(palindrome);
                    }
                }
            }
        }
        return st.size();
    }
};

//BRUTE
class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n=s.size();
        set<string>st; //set stores only unique
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    if(s[i]==s[k]){
                        string palindrome={s[i],s[j],s[k]};
                        st.insert(palindrome);
                    }
                }
            }
        }
        return st.size();
    }
};