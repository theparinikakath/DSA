class Solution {
public:
    int mySqrt(int x) {
        if(x<=1)    return x;
        int start=1,end=x;
        long long mid;
        while(start<=end)
        {
            mid=start+(end-start)/2;    //preventing overflow otherwise TLE
            long long sq=mid*mid;
            if(sq>x)    end=mid-1;
            else if(sq<x)   start=mid+1;
            else    return mid; //if equal
        }
        return end;
    }
};