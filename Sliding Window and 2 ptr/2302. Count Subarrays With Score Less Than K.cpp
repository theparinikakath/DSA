//OPTIMAL:
class Solution {
public:
    long long countSubarrays(vector<int>& arr, long long k) {
        int n=arr.size();
        int left=0,right=0;
        long long sum=0,c=0;
        while(right<n)
        {
            sum+=arr[right];
            while(left<=right && sum*(right-left+1)>=k)
            {
                sum-=arr[left];
                left++;
            }
            c+=right-left+1;//count the whole valid window
            right++;
        }
        return c;
    }
};

//BRUTE: TLE
class Solution {
public:
    long long countSubarrays(vector<int>& arr, long long k) {
        int n=arr.size();
        int c=0;
        for(int i=0;i<n;i++)
        {
            long long sum=0;
            for(int j=i;j<n;j++)
            {
                sum+=arr[j];
                if(sum*(j-i+1)<k)
                    c++;
                else
                    break;
            }
        }
        return c;
    }
};