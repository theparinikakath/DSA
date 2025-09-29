//OPTIMAL -- Using Tries

//BETTER
class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        int n=str.size();
        string ans="";
        int p=str[0].size();
        for(int i=0;i<p;i++)
        {
            char ch=str[0][i];
            bool match=true;
            //to compare 1st string's characters with rest of the strings' chars
            for(int j=1;j<n;j++)
            {
                if(str[j].size()<=i || ch!=str[j][i]) //doesnt match
                {
                    match=false;
                    break;
                }
            }
            if(match==false)
            {
                break;
            }
            else
                ans.push_back(ch);//ans+=ch is also right
        }
        return ans;
    }
};