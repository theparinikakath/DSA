#define mod 1000000007
class Solution {
public:
    int power(int a, int b) 
    {
        int res = 1;
        while (b>0) 
        {
            if (b%2==1)
                res = (1LL * res * a) % mod;
            
            a = (1LL * a * a) % mod;
            b = b / 2;
        }
        return res;
    }
    int modInverse(int a) 
    {
        return power(a, mod - 2);
    }
    int factorial(int x)
    {
        int pro=1;
        while(x>0)
        {
            pro = (1LL * pro * x) % mod;
            x--;
        }
        return pro%mod;
    }
    int countGoodArrays(int n, int m, int k) {
        int factN=factorial(n-1);
        int factK=factorial(k);
        int factRem=factorial(n-k-1);

        int deno = (1LL * factK * factRem) % mod; // denominator
        int ans = (1LL * factN * modInverse(deno)) % mod; // C(n-1, k)

        int p=power(m-1,n-k-1)%mod;
        int mul = (1LL * m * p) % mod;
        ans = (1LL * ans * mul) % mod; //--------2 final

        return ans%mod;
    }
};
/*
Total no of pairs to select exactly k equal pairs from n-1 = (n-1)Ck
Consider each pair as 1 element as both elements will have same values. As there are n total elements, k pairs, if we take every pair as one element we have now n-k elements left . Out of these n-k elements, we have m possibilities for 1 element and m-1 for other (n-k - 1) hence the relation m * (m-1) ^ (n-k-1)

Thus, now total possiblities= (n-1)Ck * m * (m-1) ^ (n-k-1)
*/