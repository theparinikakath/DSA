//OPTIMAL:
using ll=long long;
class Solution {
public:
    bool reorderedPowerOf2(int n) 
    {
        string s=to_string(n);
        sort(s.begin(),s.end());
        ll x=1;
        while(x<=1000000000) //10 to power 9 is constraint
        {
            string temp=to_string(x);
            sort(temp.begin(),temp.end());
            if(s==temp)    return true;
            else    x=x*2;
        }
        return false;
    }
};

//BETTER: Removed extra space
class Solution {
public:
    bool reorderedPowerOf2(int n) 
    {
        if((n&(n-1))==0)
            return true;
        string s=to_string(n);
        sort(s.begin(),s.end()); //starting frm lowest permutation/no.
        do
        {
            if(s[0]!='0')
            {
                int x=stoi(s);
                if ((x & (x - 1)) == 0)
                    return true;
            }
        } 
        while(next_permutation(s.begin(),s.end()));
        return false;
    }
};

//BRUTE:
class Solution {
public:
    set<int> ans;
    bool reorderedPowerOf2(int n) 
    {
        if((n&(n-1))==0)
            return true;
        string s=to_string(n);
        sort(s.begin(),s.end()); //starting frm lowest permutation/no.
        do
        {
            if(s[0]!='0')
                ans.insert(stoi(s));
        } 
        while(next_permutation(s.begin(),s.end()));
        for(int x: ans)
        {
            if ((x & (x - 1)) == 0)
                return true;
        }
        return false;
    }
};