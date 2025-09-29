#define ll long long
class Solution {
public:
    //to skip max no.s possible to save time
    ll countOfNumbers(int n,ll curr,ll next)
    {
        ll level=0;
        while(curr<=n)
        {
            level+=min((ll)n+1,next)-curr;
            curr=curr*10;
            next=next*10; //for counting how many no.s in next level 
        }
        return level; 
    }
    int findKthNumber(int n, int k) {
        int curr=1;
        
        k--;//we started from 1 so remove it
        while(k>0)
        {
            ll count=countOfNumbers(n,curr,curr+1);
            if(count<=k)
            {
                curr++;
                k=k-count;
            }
            else//its in the same tree so go deeper in the same tree
            {
                curr=curr*10;//for going into the next level
                k--;
            }
        }
        return curr;
    }
};
/*
Time = O(log n)^2
Space = O(1) 
*/