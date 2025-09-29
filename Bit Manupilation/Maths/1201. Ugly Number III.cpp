//OPTIMAL:


//BRUTE: WRONG ANS
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int count=0;
        int ans=1;
        for(int i=1;i<=1e9;i++)
        {
            if(count==n)    break;
            if(i%a==0 || i%b==0 || i%c==0){
                ans=i;
                count++;
            }
        }
        return ans;
    }
};