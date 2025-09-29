class Solution {
public:
    vector<int> plusOne(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int> ans(n+1,0);
        int carry=1;

        for(int i=n-1;i>=0;i--)
        {
            ans[i+1]=carry+arr[i];
            if(ans[i+1]/10>0)
            {
                carry=ans[i+1]/10;
                ans[i+1]=ans[i+1]%10;
            }
            else carry=0;
        }
        ans[0]=carry;
        
        if(ans[0]==0)
            ans.erase(ans.begin());
        return ans;
    }
};