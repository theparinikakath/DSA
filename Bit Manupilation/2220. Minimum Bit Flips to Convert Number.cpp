class Solution {
public:
    int minBitFlips(int start, int goal) {
        int x=start^goal;
        int count=0;
        while(x!=0)
        {
            // if(x&1==1) //same as x%2 --GIVING TLE SO INCLUDE WITH COUNT ONLY
            // {
                count+=x&1;
                x=x>>1;
            //}
        }
        return count;
    }
};