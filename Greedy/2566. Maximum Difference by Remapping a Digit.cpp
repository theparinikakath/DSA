class Solution {
public:
    int minMaxDifference(int num) {
        string s=to_string(num);

        char dig=' ';
        string maxi,mini;
        int n=s.size();

        for(int i=0;i<n;i++)
        {
            if(s[i]!='9'){
                dig=s[i];
                break;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(dig==s[i])
                maxi+='9';
            else
                maxi+=s[i];
        }
        for(int i=0;i<n;i++)
        {
            if(s[0]==s[i])
                mini+='0';
            else
                mini+=s[i];
        }
        
        int maximum=stoi(maxi);
        int minimum=stoi(mini);
        return maximum-minimum;
    }
};