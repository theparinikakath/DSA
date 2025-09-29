using ll=long long;
class Solution 
{
public:
    string hexadecimal(int n)
    {
        ll pro=n*n;
        string str;
        while(pro>0)
            {
                int rem=pro%16;
                if(rem<10)
                    str+=to_string(rem);
                else
                    str+='A'+(rem-10);
                
                pro=pro/16;
            }
        reverse(str.begin(),str.end());
        return str;
    }
    string hexatrigesimal(ll pro)
    {
        string str;
        char ch='A';
        while(pro>0)
            {
                int rem=pro%36;
                int num=pro/36;
                if(rem<10)
                    str+=to_string(rem);
                else
                    str+='A'+(rem-10);
                
                pro=pro/36;
            }
        reverse(str.begin(),str.end());
        return str;
    }
    string concatHex36(int n) {
        string hexa=hexadecimal(n);
        string hexatri=hexatrigesimal(n*n*n);
        string ans=hexa+hexatri;
        return ans;
    }
};