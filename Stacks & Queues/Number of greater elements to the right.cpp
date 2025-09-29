class Solution{
public:
    vector<int> count_NGE(int n,vector<int>&arr,int q,vector<int>&indices)
    {
        vector<int>ans;
        //to find all nges of all elements in arr store them in array
        vector<int>prefix(n);
        for(int i=0;i<n;i++)
        {
            int count=0;
            for(int j=i+1;j<n;j++)
            {
                if(arr[j]>arr[i])
                    count++;
            }
            prefix[i]=count;
        }
        for(int i=0;i<q;i++)
        {
            int val=prefix[indices[i]];
            ans.push_back(val);
        }
        return ans;
    }

};