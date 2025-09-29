class Solution {
public:
    int uniqueXorTriplets(vector<int>& arr) {
        int n=arr.size();
        if(n<=2)
            return n;
        int count=0,temp=n;
        while(temp>=1)
        {
            count++;
            temp=temp/2;
        }
        int ans=0;
        for(int i=0;i<count;i++)
        {
            ans+=pow(2,i);//or 1<<i
            //ans = 2^0 + 2^1 + 2^2 + ... + 2^(count - 1)
            //= 2^count - 1
        }
        if(n>=3)    
            ans++;//to make it = 2^count add extra 1
        return ans;
    }
};