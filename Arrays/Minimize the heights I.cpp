class Solution {
  public:
    int getMinDiff(int k, vector<int> &arr) {
        // code here
        sort(arr.begin(),arr.end());
        int n = arr.size() ; 
        int ans = arr[n-1] - arr[0] ; 
        for(int i=0;i<n;i++)
        {
            int mini = min(arr[0]+k,arr[i]-k); 
            int maxi = max(arr[i-1]+k,arr[n-1]-k); 
            ans = min(ans,maxi-mini); 
        }
        return ans; 
        // int n=arr.size();
        // int smallest=arr[0]+k;
        // int largest=arr[n-1]-k;
        // int result=arr[n-1]-arr[0];
        // for(int i=0;i<n;i++)
        // {
        //     int maxi=max(arr[i]+k,arr[n-1]-k);
        //     int mini=min(arr[0]+k,arr[i]+k);
        //     result=min(result,maxi-mini);
        // }
        // int result=largest-smallest;
        // return result;
    
        
        // for(int i=0;i<n/2;i++)
        // {
        //     result.push_back(arr[i]+k);
        // }
        // for(int i=n/2;i<n;i++)
        // {
        //     result.push_back(arr[i]-k);
        // }
        // sort(result.begin(),result.end());
        // int ans=result.end()-result.begin();
        // return ans;
    
    }
};