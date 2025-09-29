//OPTIMAL
class Solution{
    public:
    // n: input to count the number of set bits
    //Function to return sum of count of set bits in the integers from 1 to n.
    int countSetBits(int n)
    {
        int count = 0;
        int x = n;
        for (int i = 0; x != 0; i++, x = (x>>1)) {
            int p = (1 << i);
            int numberOfGroups = (n+1)/p;
            count += (numberOfGroups/2)*p;
            count += ((n>>i)&1)*((n+1)%p);
        }
        return count;
    }
};

//BETTER - PASSED 10 CASES
class Solution{
    public:
    // n: input to count the number of set bits
    //Function to return sum of count of set bits in the integers from 1 to n.
    int countSetBits(int n)
    {
        int count=0;
        for (int i = 1; i <= n; i++)
        {
            count += __builtin_popcount(i); 
        }
        
        return count;
    }
};

//BRUTE: ONLY PASSED 10 CASES
class Solution{
    public:
    // n: input to count the number of set bits
    //Function to return sum of count of set bits in the integers from 1 to n.
    int countSetBits(int n)
    {
        // Your logic here
        int count = 0;
        for (int i = 1; i <= n; i++) // Iterate from 1 to n
        {
            int num = i;
            while (num > 0)
            {
                count += num & 1; // Count the set bits in `num`
                //the last bit from right is always set in odd no.s 
                num = num >> 1;   //same as n=n/2 - Right shift `num`
            }
        }
        return count;
    }
};

