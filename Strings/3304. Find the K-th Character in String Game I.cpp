class Solution {
public:
    char kthCharacter(int k) 
    {
        string ans="a";
        if(k==1)    return 'a';

        while(ans.size()<k)
        {
            string temp;
            for(int i=0;i<ans.size();i++)
            {
                char ch=ans[i]+1;
                temp.push_back(ch);
            }
            ans+=temp;
        }
        return ans[k-1];
    }
};