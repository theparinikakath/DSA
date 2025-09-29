class Solution {
  public:
    // Function to find the majority elements in the array
    vector<int> findMajority(vector<int>& arr) {
        // Your code goes here.
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int count=1;
        //int maxi=ceil(n/3);
        vector<int>result;
        for(int i=1;i<n;i++)
        {
            if(arr[i]==arr[i-1])
            {
                count++;
            }
            else
            {
                if(count>n/3)
                {
                    result.push_back(arr[i-1]);
                    //count=1;
                }
                count=1;
            }
        }
        if(count>n/3)
        {
            result.push_back(arr[n-1]);
        }
        //for last element only the if cond executes so doesnt get stored in result
        return result;
    }
};