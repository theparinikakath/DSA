class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {
        int n=arr.size();
        vector<int> ans;
        if(n<=1)    return ans;
        
        for(int i=0;i<n;i++)
        {
            int j=abs(arr[i])-1;
            if(arr[j]>0)
                arr[j]=-arr[j];
            else
                ans.push_back(abs(arr[i])); //already visited before
        }
        return ans;
    }
};