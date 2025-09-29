class Solution {
public:
    int hammingDistance(int x, int y) {
        int n=x^y;
        int count=0;
        while(n!=0)
        {
            // if(x&1==1) //same as x%2 --GIVING TLE SO INCLUDE WITH COUNT ONLY
            // {
                count+=n&1;
                n=n>>1;
            //}
        }
        return count;
    }
};