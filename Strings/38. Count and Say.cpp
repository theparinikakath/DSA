//EASY QUES - DO DRY RUN OF DIFF TEST CASES
class Solution {
public:
    string countAndSay(int n) {
        if(n==1)    return "1";
        string temp="1";
        for(int i=2;i<=n;i++)
        {
            string ans="";
            int m=temp.size();
            int c=1; //count of curr char
            for(int j=0;j<m-1;j++)
            {
                if(temp[j]==temp[j+1])
                    c++;
                else{
                    ans+=to_string(c);
                    ans+=temp[j];
                    c=1;
                }
            }
            //eg for temp=21 due to <m-1 it doesnt chk for 1(last char)
            ans+=to_string(c);
            ans+=temp[m-1];
            c=1;
            temp=ans;
        }
        return temp;
    }
};