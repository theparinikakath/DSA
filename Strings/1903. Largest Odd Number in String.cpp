class Solution {
public:
    string largestOddNumber(string s) {
        int n=s.size();
        string ans="";
        for(int i=n-1;i>=0;i--)
        {
            char c=s[i];
            if(c%2!=0)
            {
                ans=s.substr(0,i+1); //substr(start,length)
                break;
            }
        }
        return ans;
    }
};