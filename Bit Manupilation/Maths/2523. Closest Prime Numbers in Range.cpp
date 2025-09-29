class Solution {
public:
    bool isPrime(int a)
    {
        if(a<2)     return false;
        if(a==2 || a==3)    return true;
        if(a%2==0)  return false; //all even no.s greater than 2 r not prime
        for(int i=3;i*i<=a;i+=2) //now only odd no.s remaining
        {   //only chk till sqrt(a)
            if(a%i==0)
                return false;
        }
        return true;
    }
    vector<int> closestPrimes(int left, int right) {
        vector<int> ans;
        for(int i=left;i<=right;i++)
        {
            if(isPrime(i))
                ans.push_back(i);
        }
        if(ans.size()<2)   return {-1,-1};//only 1 prime no exists
        int minDiff=INT_MAX;
        int num1=-1,num2=-1;
        int n=ans.size();
        for(int i=0;i<n-1;i++)
        {
            int diff=ans[i+1]-ans[i];
            if(diff<minDiff)
            {
                minDiff=diff;
                num1=ans[i];
                num2=ans[i+1];
            }
        }
        return {num1,num2};
    }
};