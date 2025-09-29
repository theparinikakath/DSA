//OPTIMAL:
class Solution {
  public:
    int solve(int base,int expo)
    {
        long long ans=1;
        for(int i=1;i<=expo;i++)
        {
            ans=ans*base;
            if(ans>1e18)
                return -1;
        }
        return ans;
    }
    int nthRoot(int expo, int base) 
    {
        if(base<=1)
            return base;
        
        int start=1,end=base;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(solve(mid,expo)==base)
                return mid;
            else if(solve(mid,expo)<base)
                start=mid+1;
            else
                end=mid-1;
        }
       
        return -1;
    }
};

//BRUTE:
class Solution {
  public:
    int solve(int base,int expo)
    {
        long long ans=1;
        for(int i=1;i<=expo;i++)
        {
            ans=ans*base;
            if(ans>1e18)
                return -1;
        }
        return ans;
    }
    int nthRoot(int expo, int base) 
    {
        if(base<=1)
            return base;
        
        for(int i=1;i<=base;i++)
        {
            if(solve(i,expo)==base)
                return i;
            else if(solve(i,expo)>base)
                break;
        }
        return -1;
    }
};