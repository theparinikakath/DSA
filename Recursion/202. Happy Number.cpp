class Solution {
public:
    bool isHappy(int n) 
    {
        if(n==1||n==7)    return true; //for single digits only nos 1 & 7 r happy
        else if(n/10==0)    return false; //for single dig no.s
        else
        {
            int sum=0;
            while(n>0)
            {
                int i=n%10;
                sum+=i*i;
                n=n/10;
            }
            return isHappy(sum);
        }
    }
};