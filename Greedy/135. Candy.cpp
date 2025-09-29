class Solution {
public:
    int candy(vector<int>& arr) {
        int n=arr.size();
        if(n<=0)    return 0;
        vector<int> ans(n,1);
        //to be done in 2 passes left and right
        //left pass
        for(int i=1;i<n;i++)
        {
            if(arr[i]>arr[i-1])
                ans[i]=ans[i-1]+1;
        }
        //right pass
        for(int i=n-2;i>=0;i--)
        {
            if(arr[i]>arr[i+1])
                ans[i]=max(ans[i],ans[i+1]+1);
        }
        int sum=0;
        for(int i=0;i<n;i++)
            sum+=ans[i];
        return sum;
    }
};