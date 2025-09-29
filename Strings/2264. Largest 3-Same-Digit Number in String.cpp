class Solution {
public:
    string largestGoodInteger(string s) {
        int n=s.size();
        int maxi=-1;
        for(int i=0;i+2<n;i++)
        {
            if(s[i]==s[i+1] && s[i]==s[i+2])
                maxi=max(maxi,(s[i]-'0'));
        }
        if(maxi==-1)    return "";
        //string ans=to_string(maxi)+to_string(maxi)+to_string(maxi); -- also accepted
        string ans(3,char(maxi+'0'));
        return ans;
    }
};