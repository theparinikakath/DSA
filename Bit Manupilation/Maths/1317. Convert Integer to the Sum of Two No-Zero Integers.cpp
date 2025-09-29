class Solution {
public:
    bool noZero(int n)
    {
        string str=to_string(n);
        int m=str.size();
        for(int i=0;i<m;i++)
        {
            if(str[i]=='0')
                return false;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        int a=0,b=0;
        for(int i=1;i<n;i++)
        {
            a=i;
            b=n-i;
            if(noZero(a) && noZero(b))
                return {a,b};
        }
        return {-1,-1};
    }
};