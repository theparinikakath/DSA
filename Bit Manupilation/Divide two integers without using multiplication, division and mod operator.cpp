//OPTIMAL:
class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==divisor)
            return 1;
        if (divisor == 0) 
            return -1;
        if (dividend == INT_MIN && divisor == -1) 
            return INT_MAX;
        bool sign=true;//true means positive
        if(dividend<0 && divisor>=0)
            sign=false;
        if(dividend>=0 && divisor<0)
            sign=false;
        long n=labs(dividend);
        long d=labs(divisor);
        long ans=0;
        while(n>=d)
        {
            long count=0;
            while(n>=(d<<(count+1))) //(d*(2^(count+1)))
            {
                count+=1;
            }
            ans+=1L<<count; //2^count
            n=n-(d*(1L<<count)); //d* (2^count)
        }

        if(sign==true && ans==(1<<31))
            return INT_MAX;
        if(sign==false && ans==(1<<31))
            return INT_MIN;
        
        if(sign==true)
            return ans;
        else
            return (-1)*ans;
    }
};


//BRUTE : WORKS FOR POSITIVE AND GIVES TLE
class Solution {
public:
    int divide(int dividend, int divisor) {
        int sum=0,count=0;
        while((divisor+sum)<=dividend)
        {
            count+=1;
            sum+=divisor;
        }
        return count;
    }
};