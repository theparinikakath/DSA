//OPTIMAL:
class Solution {
  public:
    int floorSqrt(int n) 
    {
        if(n<=1)
            return n;
        
        int pro=1;
        int start=1,end=n;
        
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            if(mid*mid<=n){
                pro=mid;
                start=mid+1;
            }
            else
                end=mid-1;
        }
        return pro;
    }
};

//BRUTE:
class Solution {
  public:
    int floorSqrt(int n) 
    {
        if(n<=1)
            return n;
        
        int pro=1;
        for(int i=1;i<=n;i++)
        {
            if(i*i<=n)
                pro=i;
            else
                break;
        }
        return pro;
    }
};