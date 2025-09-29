class Solution {
public:
    vector<int> productExceptSelf(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int>ans;

        int pro=1;
        int zero=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0)   zero++;
            else            pro=pro*arr[i];
        }
        
        for(int i=0;i<n;i++)
        {
            if(arr[i]!=0 && zero==0)
            {
                int temp=pro/arr[i];
                ans.push_back(temp);
            }
            else if(arr[i]!=0 && zero>0)
                ans.push_back(0);
            else if(arr[i]==0 && zero==1)
                ans.push_back(pro);
            else if(arr[i]==0 && zero>1)
                ans.push_back(0);
        }
        return ans;
    }
};