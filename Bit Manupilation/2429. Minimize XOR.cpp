class Solution {
public:
    int minimizeXor(int num1, int num2) {
        //finding no of set bits
        int c=__builtin_popcount(num2);
        int ans=0;
        //in num1 cancel the set bits from highest to lowest so that it becomes minimal
        for(int i=31;i>=0 && c>0;i--)
        {
            if(num1 & (1<<i))
            {
                c--;
                ans=ans|(1<<i);
            }
        }
        //set the leftover bits(if any)from lowest to highest for minimal
        for(int i=0;i<=31 && c>0;i++)
        {
            if(!(ans & (1 << i))) //place where u find the first 0
            {
                c--;
                ans=ans|(1<<i);
            }
        }
        return ans;
    }
};