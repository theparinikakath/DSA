class Solution {
public:
    string robotWithString(string s) {
        int n=s.size();
        vector<int>minCharToRight(n);//for preprocessing the min char to the right

        minCharToRight[n-1]=s[n-1];
        for(int i=n-2;i>=0;i--)
            minCharToRight[i]=min((int)minCharToRight[i+1],(int)s[i]);
        
        string p="";
        stack<char>t;
        for(int i=0;i<n;i++)
        {
            t.push(s[i]);//visited so add to t

            char minChar;
            if(i+1<n)   minChar=minCharToRight[i+1];
            else        minChar=s[i];

            while(!t.empty() && t.top()<=minChar)
            {
                p+=t.top();
                t.pop();
            }
            //else if another smaller char exists to the right do nothing
        }
        while(!t.empty())
        {
            p+=t.top();
            t.pop();
        }
        return p;
    }
};