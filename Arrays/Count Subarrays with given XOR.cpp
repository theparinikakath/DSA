

//OPTIMAL
class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        long count=0;
        int xr=0;
        int n=arr.size();
        map<int,int>mp;
        mp[xr]++;//{0,1} is inserted
        for(int i=0;i<n;i++)
        {
            xr=xr xor arr[i];
            //for k
            int x=xr xor k;
            count+=mp[x];
            mp[xr]++;
        }
        return count;
    }
};

//BETTER
class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        long count=0;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            int xorr=0;
            for(int j=i;j<n;j++)
            {
                xorr= xorr xor arr[j];
                if(xorr==k)
                    count++;
            }
        }
        return count;
    }
};

//BRUTE -- USE 3 LOOPS AND O(1) Space