class Solution {
public:
    string sortVowels(string s) {
        string vowels;
        int n=s.size();
        string ans(n,'#');
        for(int i=0;i<n;i++)
        {
            if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U' ||
                s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
                vowels+=s[i];
            else
                ans[i]=s[i];
        }
        sort(vowels.begin(),vowels.end());
        int j=0;
        for(int i=0;i<n;i++)
        {
            if(ans[i]=='#'){
                ans[i]=vowels[j];
                j++;
            }
        }
        return ans;
    }
};