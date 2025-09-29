#include <algorithm>
#include <cmath>
class Solution {
public:
    double myPow(double x, int N) {
        double ans=1.0;
        int sign=1;
        long long n=N;
        if(n<0){
            sign=0;
            n=-n;
        }
        while(n>0)
        {
            if(n%2==1) //odd power
            {
                ans=ans*x;
                n=n-1;
            }
            else
            {
                x=x*x;
                n=n/2;
            }
        }
        if(sign==1)
            return ans;
        else{
            ans=1.0/ans;
            return ans;
        }
    }
};