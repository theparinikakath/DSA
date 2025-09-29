//OPTIMAL:
class Solution {
public:
    int maximumCandies(vector<int>& arr, long long k) {
        int n=arr.size();
        int c=*max_element(arr.begin(),arr.end());
        int ans=0,low=1,high=c;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            long long count=0;
            for(int a:arr)
            {
                count=count+a/mid;
            }
            if(count>=k)    
            {
                ans=mid;
                low=mid+1;
            }
            else    high=mid-1;
        }
        return ans;
    }
};

//BRUTE: TLE
class Solution {
public:
    int maximumCandies(vector<int>& arr, long long k) {
        int n=arr.size();
        int c=*max_element(arr.begin(),arr.end());
        int ans=0;
        for(int i=1;i<=c;i++)
        {
            long long count=0;
            for(int a:arr)
            {
                count=count+a/i;
            }
            if(count>=k)    ans=i;
            else    break;
        }
        return ans;
    }
};