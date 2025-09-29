class Solution {
public:
    int strStr(string str, string t) 
    {
        if(str.size()<t.size()) return -1;

        int n=str.size();
        int m=t.size();

        for(int i=0;i<n;i++)
        {
            int j=0;
            while(j<m && str[i+j]==t[j])
                j++;
            if(j==m)    return i;
        }
        return -1;
    }
};