//OPTIMAL:
class Solution {
public:
    long long countSubarrays(vector<int>& arr, int k) {
        int n=arr.size();
        int maxi=*max_element(arr.begin(),arr.end());
        long long ans=0,c=0;
        int left=0,right=0;
        while(right<n)
        {
            if(arr[right]==maxi)
                c++;
            while(c>=k){
                ans+=n-right;
                if(arr[left]==maxi)
                    c--;
                left++;
            }
            right++;
        }
        return ans;
    }
};
/*
every subarray starting at i and ending at j, j+1, ..., n-1 
will also satisfy the condition 
(because adding more elements can’t reduce the count of maxi).
*/

//BRUTE:
class Solution {
public:
    long long countSubarrays(vector<int>& arr, int k) {
        int n=arr.size();
        int maxi=*max_element(arr.begin(),arr.end());
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            long long c=0;
            for(int j=i;j<n;j++)
            {
                if(arr[j]==maxi)    c++;
                if(c==k){
                    ans+=n-j;
                    break;
                }
            }
        }
        return ans;
    }
};
/*
every subarray starting at i and ending at j, j+1, ..., n-1 
will also satisfy the condition 
(because adding more elements can’t reduce the count of maxi).
*/