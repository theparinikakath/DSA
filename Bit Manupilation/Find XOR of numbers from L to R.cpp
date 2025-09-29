//OPTIMAL
class Solution {
  public:
    int XOR(int n)
    {
        if(n%4==0)
            return n;
        else if(n%4==1)
            return 1;
        else if(n%4==2)
            return (n+1);
        else
            return 0;
    }
    int findXOR(int l, int r) {
        // complete the function here
        int x=XOR(l-1);
        int y=XOR(r);
        return x^y;
        
    }
};


//BRUTE -- TLE
class Solution {
  public:
    int findXOR(int l, int r) {
        // complete the function here
        int sum=l;
        for(int i=l+1;i<=r;i++)
        {
            sum=sum^i;
        }
        return sum;
    }
};