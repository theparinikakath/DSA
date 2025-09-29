class Solution {
public:
    string makeFancyString(string s) 
    {
        int j=1;
        int c=1; //count of 1st char s[0]
        int n=s.size();
        for(int i=1;i<n;i++)
        {
            if(s[i]==s[j-1])
                c++;
            else c=1; //reset counter

            if(c<3)
            {
                s[j]=s[i];
                j++;
            }
        }
        s.resize(j);
        return s;
    }
};