using ll=long long;
class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) 
    {
        if(numerator==0)  return "0";

        string ans;
        if((numerator<0) ^ (denominator<0)) 
            ans+="-";

        ll num=llabs(numerator); //long long absolute value
        ll deno=llabs(denominator);

        ll quo=(ll)num/deno;
        ll rem=(ll)num%deno;
        
        ans+=to_string(quo);
        if(rem==0)
            return ans;
        
        ans+=".";
        unordered_map<ll,int>mp;//to detect repeating digits
        while(rem!=0)
        {
            if(mp.count(rem)) //if no is repeated
            {
                ans.insert(mp[rem],"(");
                ans+=")";
                break;
            }

            mp[rem]=ans.size();
            rem=rem*10;
            ans+=to_string(rem/deno);
            rem=rem % deno;
        }
        return ans;
    }
};