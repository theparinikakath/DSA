class Solution {
  public:
    // Function to find maximum product subarray
    int maxProduct(vector<int> &arr) {
        // Your Code Here
        //BRUTE
        // int n=arr.size();
        // int maxpro=INT_MIN;
        // for(int i=0;i<n;i++)
        // {
        //     int pro=1;
        //     for(int j=i;j<n;j++)
        //     {
        //         pro=pro*arr[j];
        //         maxpro=max(maxpro,pro);
        //     }
        // }
        // return maxpro;
        
        //OPTIMAL
        int n=arr.size();
        int maxpro=INT_MIN;
        int prefix=1,suffix=1;
        for(int i=0;i<n;i++)
        {
            if(prefix==0)
                prefix=1;
            if(suffix==0)
                suffix=1;
            prefix=prefix*arr[i];
            suffix=suffix*arr[n-1-i];
            maxpro=max(maxpro,max(prefix,suffix));
        }
        return maxpro;
        
    }
};