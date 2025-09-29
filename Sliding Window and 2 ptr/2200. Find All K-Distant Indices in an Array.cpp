class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& arr, int key, int k) {
        vector<int> ans;
        int n=arr.size();
        vector<bool> vis(n, false);
        for(int i=0;i<n;i++)
        {
            if(arr[i]==key)
            {
                int start=max(i-k,0);
                int end=min(n-1,i+k);
                while(start<=end)
                {
                    if(!vis[start])
                    {
                        vis[start]=true;
                        ans.push_back(start);
                    }
                    start++;
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};