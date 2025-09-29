//OPTIMAL:
class Solution {
public:
    int distributeCandies(int n, int limit) {
        int ways=0;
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

//BETTER: O(n2) time
class Solution {
public:
    int distributeCandies(int n, int limit) {
        int ways=0;
        for(int i=0;i<=min(n,limit);i++)
        {
            for(int j=0;j<=min(n-i,limit);j++)
            {
                int k=n-i-j;//remove the for loop
                if(k>=0 && k<=limit && i+j+k==n)
                    ways++;
            }
        }
        return ways;
    }
};

//BRUTE: ITERATIVE & EASY
class Solution {
public:
    int distributeCandies(int n, int limit) {
        int ways=0;
        for(int i=0;i<=min(n,limit);i++)
        {
            for(int j=0;j<=min(n-i,limit);j++)
            {
                for(int k=0;k<=min(n-i-j,limit);k++)
                {
                    if(i+j+k==n)
                        ways++;
                }
            }
        }
        return ways;
    }
};

//BRUTE: RECURSION
class Solution {
public:
    int solve(int countChild,int n,int limit)
    {
        if(countChild==3)
        {
            if(n==0)
                return 1;//found 1 way
            else    return 0;
        }
        int ways=0;
        for(int i=0;i<=min(n,limit);i++)//if n=5 n limit=100 still we can 
        {       //distribute only 5 candies so take min of the 2
            ways+=solve(countChild+1,n-i,limit);
        }
        return ways;
    }
    int distributeCandies(int n, int limit) {
        return solve(0,n,limit);
    }
};