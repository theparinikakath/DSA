//For brute & better see soln of LC 2928 solved before
//OPTIMAL:
class Solution {
public:
    long long distributeCandies(int n, int limit) {
        long long ways=0;

        //3 children: ch1,ch2,ch3
        //calc range for each of the 3 children then ways=max-min+1

        int minCh1=max(0,n-2*limit);
        int maxCh1=min(limit,n);

        for(int i=minCh1;i<=maxCh1;i++)
        {
            int newN=n-i;//rem candies after giving to ch1

            int minCh2=max(0,newN-limit);//to ensure it doesnt go -ve
            int maxCh2=min(newN,limit); //calc range for ch2

            ways+=maxCh2-minCh2+1;
        }
        return ways;
    }
};