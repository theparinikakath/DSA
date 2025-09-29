//OPTIMAL:
class Solution {
public:
    bool match(string& str, string& b)
    {
        int n=str.size();
        int m=b.size();
        for(int i=0;i<=n-m;i++)
        {
            int j=0;
            while(j<m && str[i+j]==b[j])
                j++;
            if(j==m)    return true;
        }
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        int k=b.size();
        int m=a.size();
        int n=(k+m-1)/m;     //same as ceil(k/m)
        string str;

        int count=n;
        while(count)
        {
            str+=a;
            count--;
        }

        for(int i=0;i<=2;i++)
        {
            if(str.find(b)!=string::npos) //ONLY CHANGE FOR OPTIMAL
                return n+i;
            else
                str+=a;
        }
        return -1;
    }
};

//BETTER:
class Solution {
public:
    bool match(string& str, string& b)
    {
        int n=str.size();
        int m=b.size();
        for(int i=0;i<=n-m;i++)
        {
            int j=0;
            while(j<m && str[i+j]==b[j])
                j++;
            if(j==m)    return true;
        }
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        int k=b.size();
        int m=a.size();
        int n=(k+m-1)/m;     //same as ceil(k/m)
        string str;

        int count=n;
        while(count)
        {
            str+=a;
            count--;
        }

        for(int i=0;i<=2;i++)
        {
            if(match(str,b)==true)
                return n+i;
            else
                str+=a;
        }
        return -1;
    }
};

//BRUTE: (MINE) --TLE
class Solution {
public:
    bool match(string& str, string& b)
    {
        int n=str.size();
        int m=b.size();
        for(int i=0;i<=n-m;i++)
        {
            int j=0;
            while(j<m && str[i+j]==b[j])
                j++;
            if(j==m)    return true;
        }
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        int n=b.size();
        int m=a.size();
        string str;
        for(int i=1;i<=n;i++)
        {
            str+=a;
            if(match(str,b)==true)
                return i;
        }
        return -1;
    }
};