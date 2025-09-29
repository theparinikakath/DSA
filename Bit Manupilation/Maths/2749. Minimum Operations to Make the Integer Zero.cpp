using ll=long long;
class Solution {
public:
    int makeTheIntegerZero(int x, int y) {
        int t=1;
        while(true)
        {
            ll val=(ll)x-(ll)t*y;

            if(val<0)   return -1;
            
            int setBits=__builtin_popcountll(val);
            if(setBits<=t && t<=val)
                return t;
            t++;
        }
    }
};