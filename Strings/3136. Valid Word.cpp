class Solution {
public:
    bool isValid(string word) {
        int n=word.size();
        if(n<3) return false;

        int vowel=0,conso=0;
        for(int i=0;i<n;i++)
        {
            if(!isalnum(word[i]))
                return false;

            if(word[i]=='a'|| word[i]=='e'|| word[i]=='i'|| word[i]=='o'|| word[i]=='u'
                || word[i]=='A'|| word[i]=='E'|| word[i]=='I'|| word[i]=='O'|| word[i]=='U')
                vowel++;
            else if(isalpha(word[i]))
                conso++;
        }
        if(vowel<1 || conso<1)  return false;

        return true;
    }
};