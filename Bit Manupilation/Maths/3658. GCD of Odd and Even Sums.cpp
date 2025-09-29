class Solution {
public:
    int sumOdd(int n)
    {
        int count=0,i=1;
        int sum=0;
        while(count<n)
        {
            sum+=i;
            i=i+2;
            count++;
        }
        return sum;
    }
    int sumEven(int n)
    {
        int count=0,i=2;
        int sum=0;
        while(count<n)
        {
            sum+=i;
            i=i+2;
            count++;
        }
        return sum;
    }
    int gcd(int a, int b)
    {
        if(b==0)    return a;
        return gcd(b,a%b);
    }
    int gcdOfOddEvenSums(int n) {
        int odd=sumOdd(n);
        int even=sumEven(n);
        return gcd(odd,even);
    }
};