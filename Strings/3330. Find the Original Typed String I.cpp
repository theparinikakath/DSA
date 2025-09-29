class Solution 
{
public:
    int possibleStringCount(string s) 
    {
        int n=s.size();
        int rem=0; 

        for(int i=0;i<n-1;i++)
        {
            if(s[i]==s[i+1])
                rem++;
        }
        rem++;//+1 for adding original string

        return rem;
    }
};



