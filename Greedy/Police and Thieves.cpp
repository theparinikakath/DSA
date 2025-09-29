class Solution {
  public:
    int catchThieves(vector<char> &arr, int k) 
    {
        int n=arr.size();
        int count=0,police=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]=='P')
                police++;
        }
        
        vector<bool> visited(n,false);
        
        for(int i=0;i<n;i++)
        {
            if(arr[i]=='T' && count<police)
            {
                int start=max(0,i-k);
                int end=min(n-1,i+k);
                while(start<=end)
                {
                    if(arr[start]=='P' && !visited[start])
                    {
                        count++;
                        visited[start]=true;
                        break;
                    }
                    else start++;
                }
            }
        }
        return count;
    }
};