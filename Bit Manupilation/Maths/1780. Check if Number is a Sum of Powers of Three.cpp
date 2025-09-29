class Solution {
public:
    bool checkPowersOfThree(int n) {
        int i=0;
        while(pow(3,i)<=n)
        {
            i++;
        }
        while(n>0)
        {
            if(n>=pow(3,i))
                n=n-pow(3,i);
            if(n>=pow(3,i))
                return false;//cant use the same power twice
            i--;
        }
        return true;
    }
};